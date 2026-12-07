#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14430f420.h"
#define s_1402d95b0_32 s_14004dc20_0
#define s_1402d95b0_35 s_140006c10_32
#define s_1402d95b0_37 s_140001440_32

#define FD_SLOTS_class_1465d3c30 FD_SLOTS_class_1465d1b00 \
    fn_t vf17; \
    fn_t vf18;
struct class_1465d3c30_vtbl { FD_SLOTS_class_1465d3c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3c30_vtbl) == 152, "");
#define FD_FIELDS_class_1465d3c30 FD_FIELDS_class_1465d1b00 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1465d3c30 { union { struct class_1465d3c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3c30 
#ifdef __cplusplus
uint64_t vf3(struct s_1402d95b0_1 *a2, struct s_1402d96d0_2 *a3); uint64_t vf5(struct s_1402137d0_1 *a2); void vf4(struct s_1402116c0_1 *a2, struct s_1402138e0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3c30) == 80, "");
struct s_1402d95b0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d95b0_1) == 72, "");
struct s_1402d95b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d95b0_33) == 40, "");
struct s_1402d95b0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d95b0_34) == 18, "");
struct s_1402d95b0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d95b0_36) == 28, "");

struct class_1465d3c30;
struct s_1402d95b0_1;
struct s_1402d96d0_2;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f12290_32 s_1400016d0_33
#define s_140f12310_34 s_140238170_32
#define s_140f12290_34 s_140001440_32
#define s_140f12310_0 s_140052c00_37
#define s_140f12310_33 s_140031d50_32

#define FD_SLOTS_class_1464f77f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464f77f0_vtbl { FD_SLOTS_class_1464f77f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f77f0_vtbl) == 88, "");
#define FD_FIELDS_class_1464f77f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464f77f0 { union { struct class_1464f77f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f77f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f77f0) == 24, "");
struct s_140f12290_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12290_33) == 24, "");
struct s_140f12310_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12310_32) == 32, "");

struct class_1464f77f0;
struct s_14004dc20_0;
struct s_140052c00_37;

int8_t sub_140f12310(struct s_140f12310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

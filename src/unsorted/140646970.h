#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140646970_33 s_140117d30_32
#define s_140646970_32 s_140001440_32
#define s_140646970_34 s_1401148f0_33

#define FD_SLOTS_class_1465eeb40 \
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
struct class_1465eeb40_vtbl { FD_SLOTS_class_1465eeb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eeb40_vtbl) == 88, "");
#define FD_FIELDS_class_1465eeb40 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_1465eeb40 { union { struct class_1465eeb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eeb40 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eeb40) == 32, "");
struct s_140646970_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646970_35) == 168, "");

struct class_1465eeb40;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

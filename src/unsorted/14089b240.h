#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a0e20_0 s_1400016d0_33

#define FD_SLOTS_class_1464f7610 \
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
struct class_1464f7610_vtbl { FD_SLOTS_class_1464f7610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7610_vtbl) == 88, "");
#define FD_FIELDS_class_1464f7610 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464f7610 { union { struct class_1464f7610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f7610 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7610) == 24, "");
struct s_14089b290_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b290_0) == 160, "");
struct s_14089b290_32 {
    uint8_t _pad_0x0[1050];
    uint8_t f0x41a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b290_32) == 1051, "");

struct class_1464f7610;
struct s_14004dc20_0;
struct s_14089b290_0;
struct s_1400016d0_33;

int32_t sub_14089b290(struct s_14089b290_0 *a1, struct s_1450a0e20_0 *a2);

#ifdef __cplusplus
}
#endif

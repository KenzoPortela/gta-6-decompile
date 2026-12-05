#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f2470_32 s_140001440_32

#define FD_SLOTS_class_146359680 \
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
struct class_146359680_vtbl { FD_SLOTS_class_146359680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359680_vtbl) == 88, "");
#define FD_FIELDS_class_146359680 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146359680 { union { struct class_146359680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359680 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359680) == 24, "");
struct s_1410f24b0_32 {
    uint8_t _pad_0x0[26580];
    uint32_t f0x67d4_32;
    uint8_t _pad_0x67d8[72];
    uint32_t f0x6820_32;
    uint8_t _pad_0x6824[4];
    uint64_t f0x6828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f24b0_32) == 26672, "");

struct class_146359680;
struct s_14004dc20_0;

int32_t sub_1410f24b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

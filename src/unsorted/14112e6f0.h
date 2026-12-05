#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112e6f0_32 s_140001440_32
#define s_14112e6f0_33 s_140082570_33
#define s_14112e750_1 s_140b9df80_37

#define FD_SLOTS_class_146601910 \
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
struct class_146601910_vtbl { FD_SLOTS_class_146601910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146601910_vtbl) == 88, "");
#define FD_FIELDS_class_146601910 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146601910 { union { struct class_146601910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146601910 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146601910) == 24, "");
struct s_14112e6f0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1652];
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e6f0_34) == 1872, "");

struct class_146601910;
struct s_14004dc20_0;
struct s_140b9df80_37;

int8_t sub_14112e750(uint32_t a1, struct s_14112e750_1 *a2);

#ifdef __cplusplus
}
#endif

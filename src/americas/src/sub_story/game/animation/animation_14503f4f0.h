#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503f550_32 s_1400b87a0_0
#define s_14503f5a0_32 s_14005d3e0_43
#define s_14503f600_0 s_144d9edf0_0
#define s_14503f7a0_32 s_140003730_35
#define s_14503f7c0_32 s_140003340_34

struct s_14503f600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[6];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503f600_32) == 23, "");
#define s_14503f600_33 class_146306520

struct class_146306520;
#define s_144da24a0_0 class_1461ced80
struct class_1461ced80;
struct s_144d9edf0_0;

int32_t sub_14503f4f0(uint32_t a1, uint32_t a2);
int8_t sub_14503f530(void *a1, uint32_t a2);
int32_t sub_14503f550(void *a1);
int32_t sub_14503f5a0(void *a1);
int32_t sub_14503f600(struct s_14503f600_0 *a1, uint32_t a2);
int32_t class_146306520__vf19(struct class_146306520 *self, uint32_t a2);
int32_t sub_14503f7c0(struct s_144da24a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

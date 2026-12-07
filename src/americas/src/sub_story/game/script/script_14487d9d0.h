#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#define s_14487d9d0_34 s_14023cbc0_0
#define s_14487d9d0_33 s_143150c80_1
#define s_14487d9d0_35 s_1410629d0_34
#define s_140a11da0_0 s_1400016d0_33

#define FD_SLOTS_class_146689020 FD_SLOTS_class_146688fa0
struct class_146689020_vtbl { FD_SLOTS_class_146689020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146689020_vtbl) == 120, "");
#define FD_FIELDS_class_146689020 FD_FIELDS_class_146688fa0 \
    uint64_t f0x160_64;  \
    uint8_t _pad_0x168[8];
struct class_146689020 { union { struct class_146689020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146689020 
#ifdef __cplusplus
int32_t vf13(struct s_1400016d0_33 *a2, struct class_1466857a0 *a3, uint32_t a4); struct class_146689020 * deleting_dtor(uint32_t a2); void * sub_14487eda0(); void * vf11(void *a2); void * vf8(void *a2); void vf12(); void vf14(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146689020) == 368, "");
struct s_14487d9d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d9d0_32) == 41, "");
struct s_14487d9d0_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d9d0_36) == 136, "");
struct s_14487d9d0_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d9d0_37) == 64, "");
struct s_14487d9d0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[1];
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[18];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d9d0_38) == 136, "");
#define s_14487d9d0_0 class_146689020

#define s_14023f610_0 class_1466857a0
struct class_1466857a0;
struct s_1400016d0_33;
#define s_14487d9d0_0 class_146689020
struct class_146689020;

int32_t sub_14487d9d0(struct s_14487d9d0_0 *a1, uint32_t a2, struct s_140a11da0_0 *a3, struct s_14023f610_0 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

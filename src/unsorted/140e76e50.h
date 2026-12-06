#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e76e70_36 s_14002ca80_1
#define s_140e76e70_0 s_140007210_32
#define s_140e76e70_33 s_14012c050_35
#define s_140e76e70_34 s_1400095a0_32
#define s_140e76e70_35 s_1400095a0_32
#define s_140e76e70_37 s_140051d40_34
#define s_140e76e70_38 s_1400095a0_32
#define s_140e76e70_41 s_1400ca040_32
#define s_140e76e70_43 s_1400095a0_32
#define s_140e76e70_45 s_1401bd830_32
#define s_140e76e70_46 s_14006ba10_33

struct s_140e76e50_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[2];
            uint16_t f0xe_16;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[48];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76e50_1) == 80, "");
struct s_140e76e70_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76e70_39) == 256, "");
struct s_140e76e70_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76e70_40) == 40, "");
struct s_140e76e70_42 {
    uint8_t _pad_0x0[1024];
    union { uint32_t f0x400_32; float f0x400_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76e70_42) == 1028, "");
struct s_140e76e70_44 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e76e70_44) == 342, "");
#define s_140e76e70_32 class_146208640
#define s_140e76e70_47 class_146208640

struct s_140e76e50_1;
struct s_140007210_32;

int32_t sub_140e76e50(struct s_140e76e70_0 *a1, struct s_140e76e50_1 *a2);
int32_t sub_140e76e70(struct s_140e76e70_0 *a1, uint64_t a2, uint64_t a3, float a4);

#ifdef __cplusplus
}
#endif

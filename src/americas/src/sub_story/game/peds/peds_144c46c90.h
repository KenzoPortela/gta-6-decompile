#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c46e30_2 s_1400016d0_33
#define s_144c46e30_38 s_1400016d0_33
#define s_144c47660_34 s_140240890_32
#define s_144c47a00_34 s_140240890_32
#define s_144c46c90_32 s_140060340_1
#define s_144c46c90_33 s_14003d350_40
#define s_144c46d80_32 s_140060340_1
#define s_144c46e30_33 s_144c46db0_32
#define s_144c47660_32 s_144c46db0_32
#define s_144c47850_32 s_144c46db0_32
#define s_144c47a00_32 s_144c46db0_32
#define s_144c47b00_32 s_144c46db0_32
#define s_144c47b50_32 s_144c46db0_32
#define s_144c47bb0_32 s_144c46db0_32
#define s_144c47c00_32 s_144c46db0_32
#define s_144c47660_33 s_144c46db0_33
#define s_144c47a00_33 s_144c46db0_33
#define s_144c47b00_33 s_144c46db0_33
#define s_144c47b50_33 s_144c46db0_33
#define s_144c47bb0_33 s_144c46db0_33
#define s_144c47c00_33 s_144c46db0_33
#define s_144c46e30_32 s_140001550_32
#define s_144c46e30_34 s_140701f80_32
#define s_144c46e30_35 s_1400705e0_33
#define s_144c46e30_37 s_14023f840_35
#define s_144c46e30_39 s_140001550_33
#define s_144c47850_33 s_14023f840_35
#define s_144c47850_34 s_140002320_36

struct s_144c46db0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46db0_32) == 80, "");
struct s_144c46db0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[12];
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46db0_33) == 60, "");
struct s_144c46e30_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c46e30_36) == 26, "");
#define s_144c46e30_40 class_14620aa30
#define s_144c46db0_0 class_146707380
#define s_144c46e30_0 class_146707380
#define s_144c47660_0 class_146707380
#define s_144c47850_0 class_146707380
#define s_144c47a00_0 class_146707380
#define s_144c47b00_0 class_146707380
#define s_144c47b50_0 class_146707380
#define s_144c47bb0_0 class_146707380
#define s_144c47c00_0 class_146707380

struct class_146707a10;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
#define s_1417880e0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

void sub_144c46db0(struct class_146707a10 *a1, void *a2);
void sub_144c46e30(struct class_146707a10 *a1, struct s_140240750_0 *a2, struct s_144c46e30_2 *a3, uint32_t a4);
void sub_144c47660(struct class_146707a10 *a1, struct s_140240750_0 *a2, void *a3, void *a4, uint64_t a5);
void *sub_144c47850(struct class_146707a10 *a1, struct s_140240750_0 *a2);
void sub_144c47a00(struct class_146707a10 *a1, void *a2);
int8_t sub_144c47b00(struct class_146707a10 *a1);
void sub_144c47b50(struct class_146707a10 *a1);
int32_t sub_144c47bb0(struct class_146707a10 *a1);
int32_t sub_144c47c00(struct class_146707a10 *a1);

#ifdef __cplusplus
}
#endif

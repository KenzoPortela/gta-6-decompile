#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a44190_0 s_14050c330_0
#define s_142a44530_0 s_14050c330_0
#define s_142a449d0_0 s_14050c330_0
#define s_142a44ac0_0 s_14050c330_0
#define s_142a43dd0_1 s_1404fbb70_34
#define s_142a43dd0_2 s_1403873b0_32
#define s_142a43dd0_32 s_142a2c900_32
#define s_142a43f30_32 s_14002e3c0_35
#define s_142a43f30_33 s_140567160_44
#define s_142a44040_1 s_14002e3c0_35
#define s_142a44040_32 s_140567160_44
#define s_142a44090_1 s_14002e3c0_35
#define s_142a44090_32 s_140567160_44
#define s_142a44190_2 s_142a440e0_2
#define s_142a44530_2 s_142a440e0_2
#define s_142a440e0_32 s_142a36060_32
#define s_142a44190_32 s_142a440e0_32
#define s_142a44530_32 s_142a440e0_32
#define s_142a44190_33 s_14002e3c0_35
#define s_142a44190_34 s_140567160_44
#define s_142a44190_35 s_140144f40_34
#define s_142a44190_36 s_140144f40_34
#define s_142a44530_34 s_14012f540_40
#define s_142a44530_37 s_140592fb0_34
#define s_142a44530_38 s_140057c80_38
#define s_142a44530_39 s_140001830_35
#define s_142a44860_32 s_14002e3c0_35
#define s_142a44860_33 s_14066a9f0_32
#define s_142a44860_34 s_14002e3c0_35
#define s_142a44860_35 s_140567160_44
#define s_142a449d0_32 s_14002e3c0_35
#define s_142a449d0_33 s_140567160_44
#define s_142a44ac0_32 s_14002e3c0_35
#define s_142a44ac0_33 s_140567160_44
#define s_142a44bb0_32 s_14002e3c0_35
#define s_142a44bb0_33 s_140567160_44

struct s_142a43f30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a43f30_1) == 24, "");
struct s_142a440e0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a440e0_2) == 32, "");
struct s_142a44530_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[332];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a44530_33) == 376, "");
struct s_142a44530_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[200];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a44530_35) == 240, "");
struct s_142a44530_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a44530_36) == 57, "");
#define s_142a44860_0 class_1463100a0

struct class_1463100a0;
struct class_14659e650;
struct s_14230ba90_0;
struct s_1404fbb70_34;
struct s_1403873b0_32;
struct s_142a43f30_1;
struct s_14002e3c0_35;
struct s_14002e3c0_35;
struct s_142a440e0_2;
struct s_142a440e0_2;
struct s_142a440e0_2;
#define s_145865830_0 class_14630f7a0
struct class_14630f7a0;

extern uint64_t g_146973c40;
extern uint32_t g_146974998;

int8_t class_1463100a0__vf3(uint64_t a1, void *a2);
void *class_1463100a0__vf4(uint64_t a1, void *a2);
void sub_142a44190(struct class_1463100a0 *a1, struct s_14230ba90_0 *a2, struct s_142a44190_2 *a3);
void sub_142a44530(struct class_1463100a0 *a1, void *a2, struct s_142a44530_2 *a3);
void *sub_142a44860(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3, int32_t a4, uint8_t a5);
void *sub_142a449d0(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3);
void *sub_142a44ac0(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_142a44bb0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void *sub_142a44c40(struct class_1463100a0 *a1, uint64_t a2, uint64_t a3);
struct s_145865830_0 *sub_142a44c60(void *a1, uint32_t a2);
struct class_14659e650 *class_14630f7a0__vf2(void);
int8_t class_14630f7a0__vf3(uint64_t a1, void *a2);
void *class_14630f7a0__vf4(uint64_t a1, void *a2);
uint64_t sub_142a44d10(uint64_t a1, uint32_t a2);
int8_t class_14630f6d0__vf3(uint64_t a1, void *a2);
void *class_14630f6d0__vf4(uint64_t a1, void *a2);
void sub_142a44d80(void *a1);

#ifdef __cplusplus
}
#endif

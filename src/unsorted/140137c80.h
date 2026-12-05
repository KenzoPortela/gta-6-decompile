#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140137c80_2 s_14000b810_32
#define s_140137d10_0 s_140068c00_35
#define s_140137d40_32 s_140004850_16
#define s_140137d40_33 s_140004ce0_1
#define s_140137de0_32 s_140014c20_0
#define s_140137e10_32 s_140137e10_16

struct s_140137c80_3 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137c80_3) == 16, "");
struct s_140137d40_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137d40_0) == 96, "");
struct s_140137de0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137de0_1) == 32, "");
struct s_140137e10_16 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137e10_16) == 88, "");
struct s_140137e80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137e80_32) == 48, "");
#define s_140137c80_32 class_146675d60

struct s_14000b810_32;
struct s_140137c80_3;
struct s_140068c00_35;
struct s_140137d40_0;
struct s_140137de0_1;
struct s_140137e10_16;
struct s_140db7710_0;
#define s_144ea31c0_0 class_146676680
struct class_146676680;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

extern const uint8_t g_146676100[];
extern const uint8_t g_146676540[];
extern const uint8_t g_146679be0[];
extern const uint8_t g_146679c10[];
extern const uint8_t g_146679c40[];
extern const uint8_t g_146679c70[];
extern const uint8_t g_146679ca0[];
extern const uint8_t g_146679cd0[];
extern const uint8_t g_146679d00[];
extern const uint8_t g_146679d30[];
extern const uint8_t g_14676cbb4[];
extern uint64_t g_149febac8;
extern uint64_t g_14abbe968;

struct s_140137c80_3 *sub_140137c80(struct s_144ff22e0_0 *a1, struct s_144ea31c0_0 *a2, struct s_140137c80_2 *a3, struct s_140137c80_3 *a4, uint8_t a5);
int32_t sub_140137d00(uint64_t a1, uint16_t a2);
void sub_140137d10(struct s_140137d10_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_140137d30(uint64_t a1, uint16_t a2);
uint64_t sub_140137d40(struct s_140137d40_0 *a1, uint64_t a2);
uint64_t sub_140137de0(void *a1, struct s_140137de0_1 *a2);
struct s_140137e10_16 *sub_140137e10(uint32_t a1, struct s_140db7710_0 *a2);
int8_t sub_140137e40(uint16_t a1);
uint64_t sub_140137e60(uint16_t a1);
__regs_t sub_140137e80(uint64_t a1);

#ifdef __cplusplus
}
#endif

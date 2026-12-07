#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e0540_32 s_140001550_32
#define s_1418e0540_36 s_140070be0_0
#define s_1418e0540_38 s_140003a10_33
#define s_1418e0540_39 s_140003fc0_33
#define s_1418e0540_40 s_140003a10_33
#define s_1418e0540_41 s_140003a10_33
#define s_1418e0540_42 s_140003a10_33
#define s_1418e0540_44 s_140070be0_0
#define s_1418e0540_45 s_140003a10_33
#define s_145537290_0 s_1410dc7e0_33

struct s_1418e0540_0 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_0) == 636, "");
struct s_1418e0540_33 {
    uint8_t _pad_0x0[632];
    uint16_t f0x278_16;
    uint8_t _pad_0x27a[6];
    uint64_t f0x280_64;
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_33) == 652, "");
struct s_1418e0540_34 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint16_t f0x288_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_34) == 650, "");
struct s_1418e0540_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[30];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64;
    uint16_t f0x278_16;
    uint16_t f0x27a_16;
    uint8_t _pad_0x27c[4];
    uint64_t f0x280_64;
    uint16_t f0x288_16;
    uint16_t f0x28a_16;
    uint8_t _pad_0x28c[20];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_35) == 676, "");
struct s_1418e0540_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[598];
            uint64_t f0x290_64;
            uint16_t f0x298_16;
            uint16_t f0x29a_16;
            uint8_t _pad_0x29c[8];
            uint32_t f0x2a4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[664];
            uint32_t f0x298_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_37) == 680, "");
struct s_1418e0540_43 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[3];
    uint8_t f0x6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0540_43) == 112, "");

struct s_1418e0540_0;
struct s_1410dc7e0_33;

extern uint8_t g_146ba75f0[];
extern uint8_t g_146dd09b8[];
extern uint16_t g_147ed0c90;

int32_t sub_1418e0540(struct s_1418e0540_0 *a1);
uint64_t sub_1418e1050(struct s_145537290_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

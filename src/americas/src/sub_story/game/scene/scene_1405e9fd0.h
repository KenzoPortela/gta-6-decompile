#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405ea090_33 s_1400016d0_33
#define s_1405ea190_32 s_1400016d0_33
#define s_1405ea090_0 s_1402112f0_0
#define s_1405ea190_0 s_1402112f0_0
#define s_1405ea190_33 s_1402112f0_0
#define s_1405ea350_32 s_1403fb050_0
#define s_1405ea000_32 s_140046740_34
#define s_1405ea030_32 s_140046740_34
#define s_1405ea090_32 s_140001440_34
#define s_1405ea090_34 s_140082570_33
#define s_1405ea190_34 s_140001440_32
#define s_1405ea350_33 s_140001440_34
#define s_1405ea350_34 s_140004ce0_1
#define s_1405ea510_32 s_140001440_34
#define s_1405ea510_33 s_140004ce0_1
#define s_1405ea510_34 s_140007210_32
#define s_1405ea510_35 s_140007210_32
#define s_1405ea510_36 s_14000bb80_34
#define s_1405ea510_37 s_1402e61b0_35
#define s_1405ea910_32 s_140004ce0_1
#define s_144f01450_0 s_1402112f0_0

struct s_1405ea350_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4532];
    uint64_t f0x11b8_64;
    uint32_t f0x11c0_32;
    uint32_t f0x11c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ea350_0) == 4552, "");
struct s_1405ea510_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4468];
            uint8_t f0x1178_8;
            uint8_t _pad_0x1179[47];
            uint32_t f0x11a8_32;
            uint32_t f0x11ac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4520];
            uint64_t f0x11a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ea510_0) == 4528, "");
struct s_1405ea910_33 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[16];
    uint64_t f0xe58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ea910_33) == 3680, "");

struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1405ea350_0;
struct s_1405ea510_0;
struct s_1402112f0_0;

extern uint32_t g_149dc55bc;

int8_t sub_1405e9fd0(void *a1);
int8_t sub_1405ea000(struct s_144f01450_0 *a1);
void sub_1405ea030(struct s_1405ea090_0 *a1);
void sub_1405ea090(struct s_1405ea090_0 *a1);
uint64_t sub_1405ea190(struct s_1405ea190_0 *a1);
void sub_1405ea350(struct s_1405ea350_0 *a1);
void sub_1405ea510(struct s_1405ea510_0 *a1);
int8_t sub_1405ea910(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

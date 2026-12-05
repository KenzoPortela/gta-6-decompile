#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f25170_32 s_140090890_32
#define s_140f25210_32 s_140001830_35
#define s_140f25210_33 s_140001830_35
#define s_140f25210_34 s_140014c60_34
#define s_140f25210_35 s_140014c60_34
#define s_140f25880_32 s_140007210_32
#define s_140f25ca0_32 s_14007ee40_1
#define s_140f25ca0_33 s_14007ee40_1
#define s_140f25ca0_34 s_140006000_32
#define s_140f25ca0_35 s_1400535c0_34

struct s_140f25530_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25530_32) == 40, "");
struct s_140f26170_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26170_0) == 16, "");
#define s_140f25530_0 class_146629ec0
#define s_140f25880_0 class_146629ec0

struct class_146629ec0;
struct s_140f26170_0;

extern const uint8_t g_146161818[];
extern const uint8_t g_14616c448[];
extern uint64_t g_149e280a0;
extern uint32_t g_149e289a8;
extern uint8_t g_149e289b4;
extern uint64_t g_149e289c0;
extern uint32_t g_149e292c8;
extern uint8_t g_149e292d4;
extern uint8_t g_149e2a8f0[];
extern v128_t g_149e2a900;
extern uint8_t g_149e2a910[];
extern uint32_t g_149e2a964;
extern uint8_t g_149e2abd0[];
extern uint8_t g_149e2cf18[];
extern uint8_t g_149e2cf50[];
extern uint8_t g_149e2cf88[];
extern uint32_t g_149e2cff0;

int8_t sub_140f25170(void);
void sub_140f251c0(void);
void sub_140f25210(void);
void sub_140f25c30(uint32_t a1, void *a2, uint128_t a3);
void sub_140f25ca0(void);
int32_t sub_140f26170(struct s_140f26170_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa24c0_0 s_1404dfaa0_0
#define s_140fa25b0_0 s_1404dfaa0_0
#define s_140fa25b0_32 s_1404e0270_36
#define s_140fa2300_32 s_140001440_34
#define s_140fa2300_33 s_140001440_34
#define s_140fa2300_34 s_1404bed30_32
#define s_140fa2510_32 s_140001440_32
#define s_140fa2510_33 s_14047a810_33
#define s_140fa25b0_33 s_1400019e0_34

struct s_140fa2510_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[52];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2510_0) == 148, "");

struct s_1404dfaa0_0;
struct s_140fa2510_0;
struct s_1404dfaa0_0;

extern uint8_t g_147c743c4[];
extern uint8_t g_147c743c8[];

int8_t sub_140fa22f0(void);
int32_t sub_140fa2300(void);
int32_t sub_140fa24c0(struct s_140fa24c0_0 *a1);
void sub_140fa2510(struct s_140fa2510_0 *a1);
int8_t sub_140fa25b0(struct s_140fa25b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

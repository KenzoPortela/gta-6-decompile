#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140165c60_1 s_140001440_32
#define s_140165c60_32 s_14006bc20_32
#define s_140165c60_34 s_140052c00_37
#define s_140165c60_35 s_140001550_33
#define s_140165c60_36 s_140001550_33
#define s_140165c60_37 s_140040480_32
#define s_140165c60_40 s_140052c00_37

struct s_140165c60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165c60_33) == 16, "");
struct s_140165c60_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165c60_38) == 56, "");
struct s_140165c60_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165c60_39) == 100, "");

struct s_140001440_32;
#define s_144ec05b0_1 class_1462e6510
struct class_1462e6510;

extern uint64_t g_146d9e648;
extern uint16_t g_146d9e664;

void sub_140165c60(void *a1, struct s_140165c60_1 *a2, uint32_t a3, uint64_t a4);
void sub_140165f20(void *a1, struct s_144ec05b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

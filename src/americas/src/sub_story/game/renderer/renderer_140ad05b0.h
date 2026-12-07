#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad05b0_32 s_1400016d0_33
#define s_140ad0710_1 s_1400016d0_33
#define s_140ad0710_2 s_14002fc40_0
#define s_140ad05b0_0 s_1400b3550_32
#define s_140ad05b0_33 s_140001440_33
#define s_140ad05b0_34 s_140001440_34
#define s_140ad0710_32 s_140563c00_34

struct s_140ad0710_0 {
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
    uint32_t f0x300_32;
    uint8_t _pad_0x304[3];
    uint8_t f0x307_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0710_0) == 776, "");

struct s_1400b3550_32;
struct s_140ad0710_0;
struct s_1400016d0_33;
struct s_14002fc40_0;

extern const uint8_t g_1462f7ce0[];

void sub_140ad05b0(struct s_140ad05b0_0 *a1);
void sub_140ad06b0(void *a1, uint32_t a2);
void sub_140ad0710(struct s_140ad0710_0 *a1, struct s_140ad0710_1 *a2, struct s_140ad0710_2 *a3);

#ifdef __cplusplus
}
#endif

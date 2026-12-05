#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e6d4a0_37 s_140432310_33
#define s_140e6d4a0_32 s_14031c590_0
#define s_140e6d4a0_33 s_14001b020_1
#define s_140e6d4a0_34 s_1407625d0_1
#define s_140e6d4a0_35 s_14031c590_0
#define s_140e6d4a0_36 s_14001b020_1

struct s_140e6d4a0_0 {
    uint8_t _pad_0x0[2744];
    uint64_t f0xab8_64;
    uint8_t _pad_0xac0[8];
    uint64_t f0xac8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d4a0_0) == 2768, "");

struct class_1462e6510;
struct s_140e6d4a0_0;

extern uint32_t g_147895a30;
extern uint64_t g_147895a38;
extern uint64_t g_147895a40;
extern uint8_t g_147895a48[];
extern uint64_t g_147895a50;

void sub_140e6d470(struct class_1462e6510 *a1);
void sub_140e6d4a0(struct s_140e6d4a0_0 *a1, struct class_1462e6510 *a2);
void sub_140e6d5a0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

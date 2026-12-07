#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14060a3f0_35 s_140070be0_32
#define s_14060a3f0_32 s_140001550_32
#define s_14060a3f0_33 s_140396330_33
#define s_14060a3f0_36 s_14000b5b0_33

struct s_14060a3f0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a3f0_34) == 31, "");

extern uint32_t g_147bbcc9c;
extern uint32_t g_147bbcca4;
extern uint64_t g_147bbcca8;
extern uint8_t g_147bbccb0[];
extern uint32_t g_147bbccb4;
extern uint64_t g_147bbccb8;

int32_t sub_14060a3e0(void);
int32_t sub_14060a3f0(void);

#ifdef __cplusplus
}
#endif

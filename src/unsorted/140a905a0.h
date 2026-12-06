#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a905b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a905b0_0) == 10, "");
struct s_140a905b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a905b0_32) == 33, "");

struct s_140a905b0_0;

extern uint8_t g_147c1cc00[];
extern uint32_t g_147c1cc04;
extern uint64_t g_147c1cc08;
extern uint8_t g_147c1cc10[];
extern uint64_t g_147c1cc18;

int32_t sub_140a905a0(void *a1, uint32_t a2);
int32_t sub_140a905b0(struct s_140a905b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

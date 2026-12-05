#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404be430_0 s_140090fb0_0
#define s_1404be430_33 s_1400019e0_34
#define s_1404be500_32 s_140002320_36

struct s_1404be430_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be430_32) == 224, "");

struct s_140090fb0_0;

extern uint8_t g_14875c060[];
extern uint32_t g_14875c064;
extern uint64_t g_14875c068;
extern uint8_t g_14875c070;

void sub_1404be430(struct s_1404be430_0 *a1);
int8_t sub_1404be500(void *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140557010_33 s_14001b020_1

struct s_140557010_32 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557010_32) == 1232, "");

extern uint64_t g_1499ab270;

int8_t sub_140557010(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

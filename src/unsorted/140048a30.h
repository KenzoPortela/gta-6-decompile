#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140048ad0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[58];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048ad0_0) == 176, "");

struct s_140048ad0_0;

extern uint64_t g_14764e658;
extern uint8_t g_14764e680[];
extern uint64_t g_14764e688;

int32_t sub_140048a30(uint32_t a1);
uint64_t sub_140048a40(uint32_t a1);
uint64_t sub_140048a50(void *a1, uint64_t a2);
int32_t sub_140048a60(uint32_t a1);
int32_t sub_140048ad0(struct s_140048ad0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

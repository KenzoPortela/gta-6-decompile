#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140958260_32 s_1402b3760_36

struct s_140958260_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[134824];
    uint64_t f0x20eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958260_0) == 134840, "");
struct s_140958260_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958260_33) == 22, "");

struct s_140958260_0;

extern uint8_t g_14a95de98;

void sub_140958250(void);
void sub_140958260(struct s_140958260_0 *a1);

#ifdef __cplusplus
}
#endif

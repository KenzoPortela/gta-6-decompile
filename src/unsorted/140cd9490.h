#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cd94a0_32 s_140001550_32
#define s_140cd94a0_33 s_140003a10_33
#define s_140cd94a0_35 s_140003a10_33
#define s_140cd94a0_36 s_1406eea00_36
#define s_140cd94a0_37 s_140003a10_33
#define s_140cd94a0_38 s_140003a10_33

struct s_140cd94a0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd94a0_34) == 4800, "");

extern uint8_t g_149aacac4[];

void sub_140cd9490(void);
void sub_140cd94a0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411db8b0_0 s_1402bc1e0_32
#define s_1411db8b0_1 s_140045f20_0
#define s_1411db8b0_32 s_140001550_32
#define s_1411db8b0_33 s_140001550_33
#define s_1411db8b0_35 s_140bd6200_34
#define s_1411db8b0_36 s_140bd6200_34
#define s_141126d90_0 s_1402bfcf0_34

struct s_1411db8b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db8b0_34) == 216, "");

struct s_1402bfcf0_34;
struct s_1402bc1e0_32;
struct s_140045f20_0;

extern uint64_t g_149e31248;
extern uint64_t g_149e31250;
extern uint32_t g_149e31258;

void *sub_1411db8b0(struct s_1411db8b0_0 *a1, struct s_1411db8b0_1 *a2, struct s_141126d90_0 *a3);

#ifdef __cplusplus
}
#endif

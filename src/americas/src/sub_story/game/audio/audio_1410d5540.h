#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d5550_0 s_140674770_0

struct s_1410d5540_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5540_1) == 72, "");

struct s_1410d5540_1;
struct s_140674770_0;

uint64_t sub_1410d5540(void *a1, struct s_1410d5540_1 *a2);
void sub_1410d5550(struct s_1410d5550_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

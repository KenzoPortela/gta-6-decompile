#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cbb0c0_0 s_140fb5c30_0
#define s_142cbb0c0_32 s_140001550_32
#define s_142cbb0c0_33 s_140003a10_33
#define s_142cbb0c0_34 s_140003fc0_33
#define s_140fb5c30_1 s_140fb5c30_0

struct s_142cbaf00_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbaf00_0) == 12, "");

struct s_140fb5c30_0;
struct s_142cbaf00_0;
struct s_140fb5c30_0;

void sub_142cbaf00(struct s_142cbaf00_0 *a1, struct s_140fb5c30_1 *a2);
void sub_142cbb0c0(struct s_142cbb0c0_0 *a1, struct s_140fb5c30_1 *a2);

#ifdef __cplusplus
}
#endif

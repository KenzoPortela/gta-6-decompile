#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140071e20_32 s_140005030_32
#define s_140071e40_0 s_14005bce0_43

struct s_140071e20_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071e20_0) == 104, "");

struct s_140071e20_0;
struct s_14005bce0_43;

int32_t sub_140071e20(struct s_140071e20_0 *a1, struct s_140071e40_0 *a2);
int32_t sub_140071e40(struct s_140071e40_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

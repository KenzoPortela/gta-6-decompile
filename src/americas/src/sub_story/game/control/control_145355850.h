#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145355850_0 s_140031a00_35
#define s_145355850_32 s_140001550_32
#define s_145355850_33 s_140003a10_33

struct s_145355850_34 {
    uint8_t _pad_0x0[4312];
    uint8_t f0x10d8_8;
    uint8_t _pad_0x10d9[479];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145355850_34) == 4800, "");

struct s_140031a00_35;

int32_t sub_145355850(struct s_145355850_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

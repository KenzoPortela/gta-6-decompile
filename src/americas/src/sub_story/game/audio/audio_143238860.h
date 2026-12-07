#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143238910_0 s_14082c4b0_0

struct s_143238860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[184];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143238860_0) == 208, "");

struct s_143238860_0;
struct s_14082c4b0_0;

extern uint64_t g_1480129e8;

void sub_143238860(struct s_143238860_0 *a1);
void sub_143238910(struct s_143238910_0 *a1);
void sub_143238950(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d60010_0 s_1400095e0_32
#define s_140d60010_32 s_1402ca950_34
#define s_140d600b0_0 s_140d60010_32

struct s_140d60000_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60000_0) == 40, "");

struct s_140d60000_0;
struct s_1400095e0_32;
struct s_1402ca950_34;

void sub_140d60000(struct s_140d60000_0 *a1);
void sub_140d60010(struct s_140d60010_0 *a1, void *a2);
void sub_140d600b0(struct s_140d600b0_0 *a1);

#ifdef __cplusplus
}
#endif

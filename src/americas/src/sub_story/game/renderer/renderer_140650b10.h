#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140650b20_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650b20_0) == 344, "");
struct s_140650b40_0 {
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
    uint8_t _pad_0x360[8];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650b40_0) == 880, "");

struct s_140650b20_0;
struct s_140650b40_0;

void sub_140650b10(uint64_t a1);
void sub_140650b20(struct s_140650b20_0 *a1);
void sub_140650b40(struct s_140650b40_0 *a1);

#ifdef __cplusplus
}
#endif

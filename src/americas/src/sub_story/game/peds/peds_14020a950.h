#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14020a950_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14020a950_0) == 184, "");

struct s_14020a950_0;

int32_t sub_14020a950(struct s_14020a950_0 *a1);

#ifdef __cplusplus
}
#endif

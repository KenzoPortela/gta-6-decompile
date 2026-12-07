#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495bf50_32 s_14030c430_0

struct s_14495bf50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bf50_0) == 16, "");

struct s_14495bf50_0;

int32_t sub_14495bf20(void *a1);
int8_t sub_14495bf50(struct s_14495bf50_0 *a1);

#ifdef __cplusplus
}
#endif

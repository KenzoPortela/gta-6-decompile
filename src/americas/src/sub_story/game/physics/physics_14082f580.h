#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14082f580_1 {
    uint8_t _pad_0x0[1868];
    uint32_t f0x74c_32;
    uint32_t f0x750_32;
    uint8_t _pad_0x754[8];
    uint32_t f0x75c_32;
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f580_1) == 1892, "");

struct class_1463dd9c0;
struct s_14082f580_1;

extern uint8_t g_1484ddf21;
extern uint8_t g_1484ddf22;

int32_t sub_14082f600(void);
int8_t sub_14082f670(void);

#ifdef __cplusplus
}
#endif

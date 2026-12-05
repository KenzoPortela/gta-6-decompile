#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14037e570_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037e570_0) == 4, "");

struct s_14037e570_0;

float sub_14037e0f0(void *a1, void *a2, void *a3, struct s_14037e570_0 *a4, uint64_t a5);
uint64_t sub_14037e570(struct s_14037e570_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

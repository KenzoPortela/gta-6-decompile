#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550f380_1 s_140089a50_32
#define s_14550f380_3 s_140123730_33
#define s_14550f380_32 s_140a9d040_1

struct s_14550f380_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f380_0) == 12, "");

struct s_14550f380_0;
struct s_140089a50_32;
struct s_140123730_33;

void sub_14550f380(struct s_14550f380_0 *a1, struct s_14550f380_1 *a2, uint64_t a3, struct s_14550f380_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

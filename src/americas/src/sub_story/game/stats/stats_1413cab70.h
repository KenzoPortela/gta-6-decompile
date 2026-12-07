#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413cab70_2 s_1401808c0_33
#define s_1413cace0_0 s_140c192b0_35

struct s_1413cab70_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cab70_1) == 8, "");

struct s_1413cab70_1;
struct s_1401808c0_33;
struct s_140c192b0_35;

void sub_1413cab70(struct s_1413cace0_0 *a1, struct s_1413cab70_1 *a2, struct s_1413cab70_2 *a3);

#ifdef __cplusplus
}
#endif

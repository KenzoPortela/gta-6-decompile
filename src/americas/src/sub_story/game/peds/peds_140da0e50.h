#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140da0e50_0 s_140c2ad30_0
#define s_140da0ee0_0 s_140c2ad30_0

struct s_140da0fa0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0fa0_0) == 16, "");

struct s_140c2ad30_0;
struct s_140c2ad30_0;
struct s_140da0fa0_0;

void sub_140da0e50(struct s_140da0e50_0 *a1, void *a2);
void sub_140da0ee0(struct s_140da0ee0_0 *a1);
void sub_140da0fa0(struct s_140da0fa0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_140da1580(float a1, float a2, float a3, float a4);

#ifdef __cplusplus
}
#endif

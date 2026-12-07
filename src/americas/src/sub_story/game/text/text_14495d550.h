#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d550_0 s_14041de50_32

struct s_14495d570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d570_0) == 16, "");
struct s_14495d570_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d570_32) == 16, "");

struct s_14041de50_32;
struct s_14495d570_0;

int8_t sub_14495d550(struct s_14495d550_0 *a1);
int8_t sub_14495d570(struct s_14495d570_0 *a1);

#ifdef __cplusplus
}
#endif

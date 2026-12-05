#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b7480_32 s_14004cb50_0
#define s_1406b7530_0 s_1406b7480_32
#define s_1406b7570_32 s_140078560_32

struct s_1406b7570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7570_0) == 16, "");

struct class_1465c28b0;
struct s_14004cb50_0;
struct s_1406b7570_0;

void sub_1406b7530(struct s_1406b7530_0 *a1);
void sub_1406b7560(struct s_1406b7570_0 *a1);
void sub_1406b7570(struct s_1406b7570_0 *a1);

#ifdef __cplusplus
}
#endif

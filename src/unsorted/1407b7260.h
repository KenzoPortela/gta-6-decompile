#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b7260_32 s_14004cb50_0
#define s_1407b7310_0 s_1407b7260_32
#define s_1407b7350_32 s_140078560_32

struct s_1407b7350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7350_0) == 16, "");

struct class_1465c2a30;
struct s_14004cb50_0;
struct s_1407b7350_0;

void sub_1407b7310(struct s_1407b7310_0 *a1);
void sub_1407b7340(struct s_1407b7350_0 *a1);
void sub_1407b7350(struct s_1407b7350_0 *a1);

#ifdef __cplusplus
}
#endif

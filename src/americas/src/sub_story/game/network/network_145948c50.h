#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145948d00_0 s_140003fc0_0
#define s_145948d70_0 s_145948d00_0
#define s_145948d00_1 s_140007210_32

struct s_145948c50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145948c50_1) == 24, "");

#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
struct s_145948c50_1;
struct s_140003fc0_0;
struct s_140007210_32;
struct s_140003fc0_0;

void sub_145948c50(void *a1, struct s_145948c50_1 *a2);
void sub_145948ca0(void *a1, struct s_14503e5b0_0 *a2, uint64_t a3);
void sub_145948d00(struct s_145948d00_0 *a1, struct s_145948d00_1 *a2);
void sub_145948d70(struct s_145948d70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

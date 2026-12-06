#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c92be0_32 s_14029c7e0_56
#define s_140c92c70_32 s_140c92c70_0

struct s_140c92c70_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[58];
    uint8_t f0x8a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c92c70_0) == 139, "");
#define s_140c92be0_0 class_146707380

#define s_140c92be0_0 class_146707380
struct class_146707380;
struct s_140c92c70_0;

uint64_t sub_140c92be0(struct s_140c92be0_0 *a1, uint8_t a2);
uint64_t sub_140c92c70(struct s_140c92c70_0 *a1);

#ifdef __cplusplus
}
#endif

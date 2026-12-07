#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140055c30_32 {
    uint8_t _pad_0x0[3184];
    uint64_t f0xc70_64;
    uint8_t _pad_0xc78[4];
    uint32_t f0xc7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055c30_32) == 3200, "");
#define s_140055b30_0 class_1461d96f0
#define s_140055c30_0 class_1461d96f0

struct class_1461d96f0;

__regs_t sub_140055b30(struct class_1461d96f0 *a1);
void sub_140055c30(struct class_1461d96f0 *a1);

#ifdef __cplusplus
}
#endif

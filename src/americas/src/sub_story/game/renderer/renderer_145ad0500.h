#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad0670_0 s_142b09150_0

struct s_145ad0670_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad0670_32) == 24, "");

struct class_146525f40;
struct s_142b09150_0;

struct class_146525f40 *sub_145ad0630(struct class_146525f40 *a1, void *a2);
struct class_146525f40 *sub_145ad0640(struct class_146525f40 *a1, void *a2);
struct class_146525f40 *sub_145ad0650(struct class_146525f40 *a1, void *a2);
struct class_146525f40 *sub_145ad0660(struct class_146525f40 *a1, void *a2);
void sub_145ad0670(struct s_145ad0670_0 *a1);

#ifdef __cplusplus
}
#endif

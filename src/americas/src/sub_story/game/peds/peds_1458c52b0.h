#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"

#define FD_SLOTS_class_146504e78 \
    fn_t vf0_deleting_dtor;
struct class_146504e78_vtbl { FD_SLOTS_class_146504e78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504e78_vtbl) == 8, "");
#define FD_FIELDS_class_146504e78 FD_FIELDS_class_1462e74b8 \
    uint8_t _pad_0x20[64]; \
    uint64_t f0x60_64;  \
    uint8_t f0x68_8;
struct class_146504e78 { union { struct class_146504e78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504e78 
#ifdef __cplusplus
struct class_146504e78 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504e78) == 105, "");
#define s_1458c52c0_32 class_146628a10

struct class_146504e78;

uint64_t sub_1458c52b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

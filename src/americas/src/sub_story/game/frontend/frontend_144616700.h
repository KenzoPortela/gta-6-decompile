#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146648d28 FD_SLOTS_class_146641b80
struct class_146648d28_vtbl { FD_SLOTS_class_146648d28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d28_vtbl) == 16, "");
#define FD_FIELDS_class_146648d28 FD_FIELDS_class_146641b80 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146648d28 { union { struct class_146648d28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648d28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648d28) == 56, "");

struct class_146648d28;

extern const uint8_t g_146648d28[];

struct class_146648d28 *sub_144616700(void);

#ifdef __cplusplus
}
#endif

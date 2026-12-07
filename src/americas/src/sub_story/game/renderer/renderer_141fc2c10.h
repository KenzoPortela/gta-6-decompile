#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"

#define FD_SLOTS_class_14632dc50 FD_SLOTS_class_146325730
struct class_14632dc50_vtbl { FD_SLOTS_class_14632dc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632dc50_vtbl) == 56, "");
#define FD_FIELDS_class_14632dc50 FD_FIELDS_class_146325730 \
    uint64_t f0x28_64;
struct class_14632dc50 { union { struct class_14632dc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632dc50 
#ifdef __cplusplus
int8_t vf4(void *a2); uint64_t vf1(struct s_140466780_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632dc50) == 48, "");

struct class_14632dc50;

extern const uint8_t g_14632dc50[];

struct class_14632dc50 *sub_141fc2c10(void);

#ifdef __cplusplus
}
#endif

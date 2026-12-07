#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"

#define FD_SLOTS_class_1463b0910 FD_SLOTS_class_1463b08d0
struct class_1463b0910_vtbl { FD_SLOTS_class_1463b0910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0910_vtbl) == 56, "");
#define FD_FIELDS_class_1463b0910 FD_FIELDS_class_1463b08d0 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463b0910 { union { struct class_1463b0910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0910 
#ifdef __cplusplus
int32_t vf6(struct s_141b2a550_1 *a2, void *a3); struct class_1463b0910 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0910) == 56, "");

struct class_1463b0910;

void sub_142fd3510(uint64_t a1, struct class_1463b0910 *a2);

#ifdef __cplusplus
}
#endif

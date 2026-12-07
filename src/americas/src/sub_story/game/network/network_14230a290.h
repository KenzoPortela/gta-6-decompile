#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

#define FD_SLOTS_class_1461a9a00 FD_SLOTS_class_1466878a0
struct class_1461a9a00_vtbl { FD_SLOTS_class_1461a9a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9a00_vtbl) == 72, "");
#define FD_FIELDS_class_1461a9a00 FD_FIELDS_class_1466878a0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_1461a9a00 { union { struct class_1461a9a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9a00 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a9a00 * ctor(uint32_t a2); void vf8(struct class_1461a9a00 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9a00) == 20, "");

struct class_1461a9a00;


#ifdef __cplusplus
}
#endif

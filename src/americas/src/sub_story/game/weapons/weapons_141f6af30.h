#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"

#define FD_SLOTS_class_1461b0eb0 FD_SLOTS_class_1461adc00
struct class_1461b0eb0_vtbl { FD_SLOTS_class_1461b0eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0eb0_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0eb0 FD_FIELDS_class_1461adc00 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1461b0eb0 { union { struct class_1461b0eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0eb0 
#ifdef __cplusplus
int32_t vf5(); int32_t vf7(); struct class_1461b0eb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0eb0) == 32, "");

struct class_1461b0eb0;


#ifdef __cplusplus
}
#endif

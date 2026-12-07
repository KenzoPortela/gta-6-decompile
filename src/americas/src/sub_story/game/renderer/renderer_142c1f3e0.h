#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"

#define FD_SLOTS_class_14634a480 FD_SLOTS_class_14634a430
struct class_14634a480_vtbl { FD_SLOTS_class_14634a480 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a480_vtbl) == 72, "");
#define FD_FIELDS_class_14634a480 FD_FIELDS_class_14634a430 \
    uint8_t _pad_0xa[18]; \
    uint32_t f0x1c_32;
struct class_14634a480 { union { struct class_14634a480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a480 
#ifdef __cplusplus
float vf4(); struct class_14634a480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a480) == 32, "");

struct class_14634a480;

struct class_14634a480 *sub_142c1f3e0(void);

#ifdef __cplusplus
}
#endif

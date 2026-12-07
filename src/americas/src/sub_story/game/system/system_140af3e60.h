#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_146536dc0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6;
struct class_146536dc0_vtbl { FD_SLOTS_class_146536dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536dc0_vtbl) == 56, "");
#define FD_FIELDS_class_146536dc0 FD_FIELDS_class_14671af50 \
    uint8_t _pad_0x30[32];
struct class_146536dc0 { union { struct class_146536dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536dc0 
#ifdef __cplusplus
struct class_146536dc0 * ctor(uint64_t a2); struct class_146536dc0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146536dc0) == 80, "");

struct class_146536dc0;

extern const uint8_t g_146536dc0[];

struct class_146536dc0 *sub_140af3e60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

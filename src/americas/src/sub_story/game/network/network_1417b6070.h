#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_146537230 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6;
struct class_146537230_vtbl { FD_SLOTS_class_146537230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537230_vtbl) == 56, "");
#define FD_FIELDS_class_146537230 FD_FIELDS_class_14671af50 \
    uint8_t _pad_0x30[8];
struct class_146537230 { union { struct class_146537230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537230 
#ifdef __cplusplus
struct class_146537230 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537230) == 56, "");

struct class_146537230;


#ifdef __cplusplus
}
#endif

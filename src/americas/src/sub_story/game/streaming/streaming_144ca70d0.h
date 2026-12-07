#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7080.h"

#define FD_SLOTS_class_14671cd88 FD_SLOTS_class_14671d6a8
struct class_14671cd88_vtbl { FD_SLOTS_class_14671cd88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd88_vtbl) == 16, "");
#define FD_FIELDS_class_14671cd88 FD_FIELDS_class_14671d6a8 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671cd88 { union { struct class_14671cd88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cd88 
#ifdef __cplusplus
struct class_14671cd88 * ctor(); struct class_14671cd88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cd88) == 32, "");

struct class_14671cd88;

struct class_14671cd88 *sub_144ca70d0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14595faf0.h"

#define FD_SLOTS_class_146640500 FD_SLOTS_class_1466404e0
struct class_146640500_vtbl { FD_SLOTS_class_146640500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640500_vtbl) == 16, "");
#define FD_FIELDS_class_146640500 FD_FIELDS_class_1466404e0 \
    uint8_t _pad_0x1a[6]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[44];
struct class_146640500 { union { struct class_146640500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640500 
#ifdef __cplusplus
struct class_146640500 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640500) == 80, "");

struct class_146640500;

struct class_146640500 *sub_144619c60(void);

#ifdef __cplusplus
}
#endif

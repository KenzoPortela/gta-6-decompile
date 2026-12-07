#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"

#define FD_SLOTS_class_146693de8 FD_SLOTS_class_1466906b8
struct class_146693de8_vtbl { FD_SLOTS_class_146693de8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693de8_vtbl) == 16, "");
#define FD_FIELDS_class_146693de8 FD_FIELDS_class_1466906b8 \
    uint64_t f0x510_64;  \
    uint8_t _pad_0x518[16]; \
    uint64_t f0x528_64;  \
    uint8_t _pad_0x530[16]; \
    uint64_t f0x540_64;  \
    uint8_t _pad_0x548[16];
struct class_146693de8 { union { struct class_146693de8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693de8 
#ifdef __cplusplus
struct class_146693de8 * ctor(); struct class_146693de8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693de8) == 1368, "");

struct class_146693de8;

struct class_146693de8 *sub_1448c7c50(void);

#ifdef __cplusplus
}
#endif

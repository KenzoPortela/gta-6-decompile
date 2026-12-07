#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_146692420 FD_SLOTS_class_14668d070
struct class_146692420_vtbl { FD_SLOTS_class_146692420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692420_vtbl) == 40, "");
#define FD_FIELDS_class_146692420 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_146692420 { union { struct class_146692420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692420 
#ifdef __cplusplus
struct class_146692420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692420) == 72, "");

struct class_146692420;

extern const uint8_t g_146692420[];

struct class_146692420 *sub_1448be990(void);
void sub_1448be9c0(uint64_t a1, struct class_146692420 *a2);

#ifdef __cplusplus
}
#endif

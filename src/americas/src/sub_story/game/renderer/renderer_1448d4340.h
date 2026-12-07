#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_14668cb40 FD_SLOTS_class_14668d070
struct class_14668cb40_vtbl { FD_SLOTS_class_14668cb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cb40_vtbl) == 40, "");
#define FD_FIELDS_class_14668cb40 FD_FIELDS_class_14668d070 \
    uint16_t f0x44_16; \
    uint8_t _pad_0x46[2];
struct class_14668cb40 { union { struct class_14668cb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cb40 
#ifdef __cplusplus
struct class_14668cb40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cb40) == 72, "");

struct class_14668cb40;

extern const uint8_t g_14668cb40[];

struct class_14668cb40 *sub_1448d4340(void);
void sub_1448d4370(uint64_t a1, struct class_14668cb40 *a2);

#ifdef __cplusplus
}
#endif

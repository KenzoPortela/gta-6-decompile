#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_14668f510 FD_SLOTS_class_14668d070
struct class_14668f510_vtbl { FD_SLOTS_class_14668f510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f510_vtbl) == 40, "");
#define FD_FIELDS_class_14668f510 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_14668f510 { union { struct class_14668f510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f510 
#ifdef __cplusplus
struct class_14668f510 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f510) == 72, "");

struct class_14668f510;

extern const uint8_t g_14668f510[];

struct class_14668f510 *sub_1448ca860(void);
void sub_1448ca890(uint64_t a1, struct class_14668f510 *a2);

#ifdef __cplusplus
}
#endif

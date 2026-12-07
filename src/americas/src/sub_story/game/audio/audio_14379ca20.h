#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379ca20_32 s_140001550_32
#define s_14379ca20_33 s_140003a10_33
#define s_14379ca20_34 s_140003fc0_33

#define FD_SLOTS_class_14650b060 FD_SLOTS_class_14650a740
struct class_14650b060_vtbl { FD_SLOTS_class_14650b060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b060_vtbl) == 80, "");
#define FD_FIELDS_class_14650b060 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650b060 { union { struct class_14650b060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b060) == 16, "");

struct class_14650b060;

extern const uint8_t g_14650b060[];

struct class_14650b060 *sub_14379ca20(void);

#ifdef __cplusplus
}
#endif

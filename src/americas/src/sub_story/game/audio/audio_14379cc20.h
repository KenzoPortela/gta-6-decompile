#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379cc20_32 s_140001550_32
#define s_14379cc20_33 s_140003a10_33
#define s_14379cc20_34 s_140003fc0_33

#define FD_SLOTS_class_14650afc0 FD_SLOTS_class_14650a740
struct class_14650afc0_vtbl { FD_SLOTS_class_14650afc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650afc0_vtbl) == 80, "");
#define FD_FIELDS_class_14650afc0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650afc0 { union { struct class_14650afc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650afc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650afc0) == 16, "");

struct class_14650afc0;

extern const uint8_t g_14650afc0[];

struct class_14650afc0 *sub_14379cc20(void);

#ifdef __cplusplus
}
#endif

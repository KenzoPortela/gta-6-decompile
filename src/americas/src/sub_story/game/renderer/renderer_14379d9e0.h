#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379d9e0_32 s_140001550_32
#define s_14379d9e0_33 s_140003a10_33
#define s_14379d9e0_34 s_140003fc0_33

#define FD_SLOTS_class_14650ad40 FD_SLOTS_class_14650a740
struct class_14650ad40_vtbl { FD_SLOTS_class_14650ad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ad40_vtbl) == 80, "");
#define FD_FIELDS_class_14650ad40 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650ad40 { union { struct class_14650ad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ad40) == 16, "");

struct class_14650ad40;

extern const uint8_t g_14650ad40[];

struct class_14650ad40 *sub_14379d9e0(void);

#ifdef __cplusplus
}
#endif

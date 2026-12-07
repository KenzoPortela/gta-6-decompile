#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143797910_32 s_140001550_32
#define s_143797910_33 s_140003a10_33
#define s_143797910_34 s_140003fc0_33

#define FD_SLOTS_class_14650c440 FD_SLOTS_class_14650a740
struct class_14650c440_vtbl { FD_SLOTS_class_14650c440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c440_vtbl) == 80, "");
#define FD_FIELDS_class_14650c440 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650c440 { union { struct class_14650c440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c440) == 16, "");

struct class_14650c440;

extern const uint8_t g_14650c440[];

struct class_14650c440 *sub_143797910(void);

#ifdef __cplusplus
}
#endif

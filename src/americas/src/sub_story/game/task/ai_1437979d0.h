#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1437979d0_32 s_140001550_32
#define s_1437979d0_33 s_140003a10_33
#define s_1437979d0_34 s_140003fc0_33
#define s_143797a50_32 s_140001550_32
#define s_143797a50_33 s_140003a10_33
#define s_143797a50_34 s_140003fc0_33

#define FD_SLOTS_class_14650c3f0 FD_SLOTS_class_14650a740
struct class_14650c3f0_vtbl { FD_SLOTS_class_14650c3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c3f0_vtbl) == 80, "");
#define FD_FIELDS_class_14650c3f0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650c3f0 { union { struct class_14650c3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c3f0) == 16, "");

struct class_14650c3f0;

extern const uint8_t g_14650c3f0[];

struct class_14650c3f0 *sub_1437979d0(void);
void sub_143797a50(uint64_t a1, struct class_14650c3f0 *a2);

#ifdef __cplusplus
}
#endif

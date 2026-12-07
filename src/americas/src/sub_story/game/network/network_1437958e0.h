#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1437958e0_32 s_140001550_32
#define s_1437958e0_33 s_140003a10_33
#define s_1437958e0_34 s_140003fc0_33
#define s_143795960_32 s_140001550_32
#define s_143795960_33 s_140003a10_33
#define s_143795960_34 s_140003fc0_33

#define FD_SLOTS_class_14650cd10 FD_SLOTS_class_14650a740
struct class_14650cd10_vtbl { FD_SLOTS_class_14650cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650cd10_vtbl) == 80, "");
#define FD_FIELDS_class_14650cd10 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650cd10 { union { struct class_14650cd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650cd10) == 16, "");

struct class_14650cd10;

extern const uint8_t g_14650cd10[];

struct class_14650cd10 *sub_1437958e0(void);
void sub_143795960(uint64_t a1, struct class_14650cd10 *a2);

#ifdef __cplusplus
}
#endif

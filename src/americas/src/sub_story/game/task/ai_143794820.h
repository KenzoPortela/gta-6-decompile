#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143794820_32 s_140001550_32
#define s_143794820_33 s_140003a10_33
#define s_143794820_34 s_140003fc0_33
#define s_1437948a0_32 s_140001550_32
#define s_1437948a0_33 s_140003a10_33
#define s_1437948a0_34 s_140003fc0_33

#define FD_SLOTS_class_14650d120 FD_SLOTS_class_14650a740
struct class_14650d120_vtbl { FD_SLOTS_class_14650d120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d120_vtbl) == 80, "");
#define FD_FIELDS_class_14650d120 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650d120 { union { struct class_14650d120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d120) == 16, "");

struct class_14650d120;

extern const uint8_t g_14650d120[];

struct class_14650d120 *sub_143794820(void);
void sub_1437948a0(uint64_t a1, struct class_14650d120 *a2);

#ifdef __cplusplus
}
#endif

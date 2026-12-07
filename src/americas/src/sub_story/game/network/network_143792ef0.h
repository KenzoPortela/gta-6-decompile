#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143792ef0_32 s_140001550_32
#define s_143792ef0_33 s_140003a10_33
#define s_143792ef0_34 s_140003fc0_33

#define FD_SLOTS_class_14650d710 FD_SLOTS_class_14650a740
struct class_14650d710_vtbl { FD_SLOTS_class_14650d710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d710_vtbl) == 80, "");
#define FD_FIELDS_class_14650d710 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650d710 { union { struct class_14650d710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d710) == 16, "");

struct class_14650d710;

extern const uint8_t g_14650d710[];

struct class_14650d710 *sub_143792ef0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a3af0.h"

#define FD_SLOTS_class_1463aaa20 FD_SLOTS_class_14639aae0
struct class_1463aaa20_vtbl { FD_SLOTS_class_1463aaa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aaa20_vtbl) == 104, "");
#define FD_FIELDS_class_1463aaa20 FD_FIELDS_class_14639aae0
struct class_1463aaa20 { union { struct class_1463aaa20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aaa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aaa20) == 32, "");

struct class_1463aaa20;

extern const uint8_t g_1463aaa20[];

struct class_1463aaa20 *sub_142f13c70(void);
void sub_142f13cb0(uint64_t a1, struct class_1463aaa20 *a2);

#ifdef __cplusplus
}
#endif

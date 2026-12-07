#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#define s_14130d090_0 s_14056fec0_44

#define FD_SLOTS_class_1463a7e50 FD_SLOTS_class_1463a0140
struct class_1463a7e50_vtbl { FD_SLOTS_class_1463a7e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7e50_vtbl) == 160, "");
#define FD_FIELDS_class_1463a7e50 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a7e50 { union { struct class_1463a7e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7e50) == 40, "");

struct s_14056fec0_44;

extern const uint8_t g_1463a7e50[];

void *sub_14130d090(struct s_14130d090_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

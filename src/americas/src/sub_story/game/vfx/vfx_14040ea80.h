#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#define s_14040ea80_1 s_140001550_33
#define s_14040eba0_0 s_1400095a0_32

#define FD_SLOTS_class_146385f40 FD_SLOTS_class_1463854c0
struct class_146385f40_vtbl { FD_SLOTS_class_146385f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385f40_vtbl) == 80, "");
#define FD_FIELDS_class_146385f40 FD_FIELDS_class_1463854c0 \
    uint8_t _pad_0xe184[12];
struct class_146385f40 { union { struct class_146385f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385f40 
#ifdef __cplusplus
struct class_146385f40 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_140001550_33 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385f40) == 57744, "");

struct class_1463854c0;
struct class_146385f40;
struct s_140001550_33;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448baf80_32 s_140001550_32
#define s_1448baf80_33 s_140003a10_33
#define s_1448baf80_34 s_140003fc0_33

#define FD_SLOTS_class_146692b30 FD_SLOTS_class_14671b360
struct class_146692b30_vtbl { FD_SLOTS_class_146692b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692b30_vtbl) == 40, "");
#define FD_FIELDS_class_146692b30 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[13]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_146692b30 { union { struct class_146692b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692b30 
#ifdef __cplusplus
struct class_146692b30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692b30) == 80, "");

struct class_146692b30;

extern const uint8_t g_146692b30[];

struct class_146692b30 *sub_1448baf40(void);
void sub_1448baf70(uint64_t a1, struct class_146692b30 *a2);

#ifdef __cplusplus
}
#endif

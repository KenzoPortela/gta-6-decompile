#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668cb70 FD_SLOTS_class_14671b360
struct class_14668cb70_vtbl { FD_SLOTS_class_14668cb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668cb70_vtbl) == 40, "");
#define FD_FIELDS_class_14668cb70 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[13]; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_14668cb70 { union { struct class_14668cb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668cb70 
#ifdef __cplusplus
struct class_14668cb70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668cb70) == 96, "");

struct class_14668cb70;

extern const uint8_t g_14668cb70[];

struct class_14668cb70 *sub_1448d4040(void);
void sub_1448d4070(uint64_t a1, struct class_14668cb70 *a2);

#ifdef __cplusplus
}
#endif

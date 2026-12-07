#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_140d2b4e0_33 s_140005a50_0

#define FD_SLOTS_class_1464843c0 FD_SLOTS_class_14647ba30
struct class_1464843c0_vtbl { FD_SLOTS_class_1464843c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464843c0_vtbl) == 88, "");
#define FD_FIELDS_class_1464843c0 FD_FIELDS_class_14647ba30 \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6]; \
    uint64_t f0x20_64;  \
    union { uint64_t f0x28_64; struct class_146484450 *f0x28_p; };
struct class_1464843c0 { union { struct class_1464843c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464843c0 
#ifdef __cplusplus
int8_t vf5(); struct class_1464843c0 * ctor(struct s_140212470_32 *a2, struct class_146484450 *a3); struct class_1464843c0 * vf3(uint32_t a2); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464843c0) == 48, "");
#define s_140d2b4e0_32 class_146629d10

struct class_1464843c0;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#define s_141774370_0 s_1400016d0_33
#define s_141774370_1 s_140fbd330_1
#define s_141774370_33 s_140001440_34

#define FD_SLOTS_class_146372000 FD_SLOTS_class_1466e56b8
struct class_146372000_vtbl { FD_SLOTS_class_146372000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146372000_vtbl) == 8, "");
#define FD_FIELDS_class_146372000 FD_FIELDS_class_1466e56b8 \
    uint64_t f0x248_64; \
    uint8_t _pad_0x250[216]; \
    uint64_t f0x328_64; \
    uint8_t _pad_0x330[2]; \
    uint16_t f0x332_16;
struct class_146372000 { union { struct class_146372000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146372000 
#ifdef __cplusplus
struct class_146372000 * ctor(uint32_t a2); struct class_146372000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146372000) == 820, "");
#define s_141774370_32 class_1463e5de0

struct s_1400016d0_33;
struct s_140fbd330_1;

extern const uint8_t g_146372000[];

int32_t sub_141774370(struct s_141774370_0 *a1, struct s_141774370_1 *a2, struct s_141774370_0 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#define s_1409770c0_33 s_140001140_32
#define s_1409770c0_34 s_140003730_35

#define FD_SLOTS_class_14651fd30 FD_SLOTS_class_1461ae0e0
struct class_14651fd30_vtbl { FD_SLOTS_class_14651fd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd30_vtbl) == 24, "");
#define FD_SLOTS_class_14651fd50 FD_SLOTS_class_14655e4e0
struct class_14651fd50_vtbl { FD_SLOTS_class_14651fd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd50_vtbl) == 64, "");
#define FD_FIELDS_class_14651fd30 FD_FIELDS_class_1461ae0e0
struct class_14651fd30 { union { struct class_14651fd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fd30 
#ifdef __cplusplus
uint64_t vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd30) == 212, "");
#define FD_FIELDS_class_14651fd50 FD_FIELDS_class_14655e4e0 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_14651fd50 { union { struct class_14651fd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fd50 
#ifdef __cplusplus
struct class_14651fd50 * vf0(uint32_t a2); struct class_14651fd50 * vf4(); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd50) == 64, "");
struct s_1409770c0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409770c0_32) == 132, "");

struct class_14651fd30;

extern const uint8_t g_14651fd50[];


#ifdef __cplusplus
}
#endif

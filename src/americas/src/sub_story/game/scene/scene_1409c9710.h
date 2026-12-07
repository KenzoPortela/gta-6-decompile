#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633ba80 FD_SLOTS_class_14633b830
struct class_14633ba80_vtbl { FD_SLOTS_class_14633ba80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba80_vtbl) == 32, "");
#define FD_SLOTS_class_14633de40 FD_SLOTS_class_14633bf90
struct class_14633de40_vtbl { FD_SLOTS_class_14633de40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633de40_vtbl) == 48, "");
#define FD_FIELDS_class_14633ba80 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[69]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[64]; \
            uint16_t f0xa4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[73]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_14633ba80 { union { struct class_14633ba80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ba80 
#ifdef __cplusplus
struct class_14633ba80 * ctor(void *a2, struct class_14633de40 *a3); struct class_14633ba80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba80) == 166, "");
#define FD_FIELDS_class_14633de40 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633de40 { union { struct class_14633de40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633de40 
#ifdef __cplusplus
struct class_14633de40 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633de40) == 16, "");

struct class_14633ba80;
struct class_14633de40;
struct s_1406947a0_33;

extern const uint8_t g_14633ba80[];
extern uint8_t g_147c17b48[];

uint64_t sub_1409c9720(struct s_144ffe2e0_0 *a1, struct class_14633de40 *a2);

#ifdef __cplusplus
}
#endif

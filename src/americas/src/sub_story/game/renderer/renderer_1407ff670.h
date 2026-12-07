#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_1407ff6f0_32 s_140001550_32
#define s_1407ff6f0_33 s_140003a10_33
#define s_1407ff6f0_34 s_140003fc0_33
#define s_1407ff770_16 s_14003d350_38
#define s_1407ff770_32 s_14003d350_38
#define s_1407ff8d0_32 s_140001550_32
#define s_1407ff8d0_33 s_140003a10_33
#define s_1407ff8d0_34 s_140003fc0_33
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bb20 FD_SLOTS_class_14633b830
struct class_14633bb20_vtbl { FD_SLOTS_class_14633bb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb20_vtbl) == 32, "");
#define FD_SLOTS_class_14633bfc0 FD_SLOTS_class_14633bf90
struct class_14633bfc0_vtbl { FD_SLOTS_class_14633bfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bfc0_vtbl) == 48, "");
#define FD_FIELDS_class_14633bb20 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[5]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[17]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_14633bb20 { union { struct class_14633bb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bb20 
#ifdef __cplusplus
struct class_14633bb20 * ctor(void *a2, struct class_14633bfc0 *a3); struct class_14633bb20 * vf0(uint32_t a2); void vf3(uint64_t a2, uint8_t a3, struct s_142bab3a0_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bb20) == 42, "");
#define FD_FIELDS_class_14633bfc0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14633bfc0 { union { struct class_14633bfc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bfc0 
#ifdef __cplusplus
struct class_14633bfc0 * ctor(); struct class_14633bfc0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bfc0) == 24, "");
#define s_1407ff770_0 class_14633bb20
#define s_1407ff6f0_2 class_14633bfc0
#define s_1407ff850_0 class_14667ab40

struct class_14633bb20;
struct class_14633bfc0;
struct class_1465e2180;
struct s_1406947a0_33;

extern const uint8_t g_14633bb20[];
extern const uint8_t g_1465e2180[];
extern uint64_t g_147c17c28;
extern uint64_t g_147c17c48;
extern uint16_t g_147c17c50;
extern uint16_t g_147c17c52;
extern uint8_t g_147c17c58[];
extern uint8_t g_149aae5a0[];
extern uint8_t g_149e39dd0;

uint64_t sub_1407ff680(struct s_144ffe2e0_0 *a1, struct class_14633bfc0 *a2);
void sub_1407ff770(struct class_14633bb20 *a1, uint8_t a2);
int32_t sub_1407ff820(void *a1, uint8_t a2);
void *sub_1407ff970(void *a1);
void sub_1407ff990(struct class_14633bb20 *a1);

#ifdef __cplusplus
}
#endif

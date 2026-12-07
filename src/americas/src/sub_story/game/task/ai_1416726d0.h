#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"
#define s_141672710_32 s_1406ec580_32
#define s_141672870_32 s_1406ec580_32
#define s_141672710_34 s_1401a1ca0_37
#define s_141672a70_0 s_140014c20_0

#define FD_SLOTS_class_146647d40 FD_SLOTS_class_146647d20
struct class_146647d40_vtbl { FD_SLOTS_class_146647d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647d40_vtbl) == 32, "");
#define FD_SLOTS_class_146650170 FD_SLOTS_class_146647d40
struct class_146650170_vtbl { FD_SLOTS_class_146650170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650170_vtbl) == 32, "");
#define FD_FIELDS_class_146647d40 FD_FIELDS_class_146647d20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[4]; \
            uint64_t f0x44_64; \
        }; \
    };
struct class_146647d40 { union { struct class_146647d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647d40 
#ifdef __cplusplus
struct class_146647d40 * ctor(); struct class_146647d40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647d40) == 80, "");
#define FD_FIELDS_class_146650170 FD_FIELDS_class_146647d40
struct class_146650170 { union { struct class_146650170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650170 
#ifdef __cplusplus
struct class_1465c09e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650170) == 80, "");
struct s_141672710_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141672710_33) == 40, "");
#define s_141672710_0 class_1465bfbc0
#define s_141672870_0 class_1465bfbc0
#define s_141672a90_0 class_146650170

struct class_1465bfbc0;
struct class_146647d40;
struct class_146650170;

extern const uint8_t g_1465bb000[];

uint64_t sub_141672710(struct class_1465bfbc0 *a1);
void sub_141672870(struct class_1465bfbc0 *a1, uint32_t a2);
__regs_t sub_141672a70(struct class_146647d40 *a1, uint64_t a2, int32_t a3, uint64_t a4);
uint128_t sub_141672a90(struct class_146650170 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif

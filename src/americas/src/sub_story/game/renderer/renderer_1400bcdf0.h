#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#define s_1400bcdf0_33 s_140071fe0_1

#define FD_SLOTS_class_14652bb90 FD_SLOTS_class_14652b870
struct class_14652bb90_vtbl { FD_SLOTS_class_14652bb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bb90_vtbl) == 160, "");
#define FD_FIELDS_class_14652bb90 FD_FIELDS_class_14652b870 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[268]; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint64_t f0x1c8_64;  \
            uint8_t _pad_0x1d0[8]; \
            uint8_t f0x1d8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa8[8]; \
            uint64_t f0xb0_64; \
        }; \
    };
struct class_14652bb90 { union { struct class_14652bb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bb90 
#ifdef __cplusplus
int32_t vf11(struct s_140d880e0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4); int8_t vf9(struct s_140189500_1 *a2); struct class_14652bb90 * ctor(void *a2); struct class_14652bb90 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bb90) == 473, "");
struct s_1400bcdf0_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[26];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bcdf0_32) == 88, "");

struct class_14652bb90;

extern uint8_t g_14926e8a0[];
extern v128_t g_14926e970;
extern v128_t g_14926e980;
extern v256_t g_14926e990;
extern uint32_t g_14926e9b0;
extern uint64_t g_14926e9c0;
extern uint32_t g_14926e9c8;
extern uint8_t g_14926e9f0[];
extern uint16_t g_149271d00;

void class_14652bb90__vf19(struct class_14652bb90 *self);

#ifdef __cplusplus
}
#endif

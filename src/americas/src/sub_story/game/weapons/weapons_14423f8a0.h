#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_1465b9980 FD_SLOTS_class_1465b9540
struct class_1465b9980_vtbl { FD_SLOTS_class_1465b9980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9980_vtbl) == 144, "");
#define FD_SLOTS_class_146647f20 FD_SLOTS_class_146647ba0
struct class_146647f20_vtbl { FD_SLOTS_class_146647f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647f20_vtbl) == 32, "");
#define FD_FIELDS_class_1465b9980 FD_FIELDS_class_1465b9540
struct class_1465b9980 { union { struct class_1465b9980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9980 
#ifdef __cplusplus
int8_t vf12(); int8_t vf17(); struct class_1465b9980 * ctor(struct class_146647f20 *a2); uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9980) == 1640, "");
#define FD_FIELDS_class_146647f20 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[5]; \
    uint32_t f0x48_32; \
    uint64_t f0x4c_64; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[3];
struct class_146647f20 { union { struct class_146647f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647f20 
#ifdef __cplusplus
struct class_1465b9980 * vf1(); struct class_146647f20 * ctor(); struct class_146647f20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647f20) == 88, "");
#define s_14423f8a0_1 class_146647f20

struct class_1465b9980;
struct class_146647f20;

extern const uint8_t g_1465b9980[];


#ifdef __cplusplus
}
#endif

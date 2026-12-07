#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"

#define FD_SLOTS_class_1462fa760 FD_SLOTS_class_1462fa700
struct class_1462fa760_vtbl { FD_SLOTS_class_1462fa760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa760_vtbl) == 40, "");
#define FD_SLOTS_class_1462fa870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall;
struct class_1462fa870_vtbl { FD_SLOTS_class_1462fa870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa870_vtbl) == 88, "");
#define FD_SLOTS_class_1462fb3c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fb3c0_vtbl { FD_SLOTS_class_1462fb3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb3c0_vtbl) == 16, "");
#define FD_SLOTS_class_1462fb400 FD_SLOTS_class_1461ae0e0
struct class_1462fb400_vtbl { FD_SLOTS_class_1462fb400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb400_vtbl) == 24, "");
#define FD_FIELDS_class_1462fa760 FD_FIELDS_class_1462fa700 \
    uint8_t _pad_0x1c[4];
struct class_1462fa760 { union { struct class_1462fa760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa760 
#ifdef __cplusplus
struct class_1462fa760 * ctor(uint32_t a2); struct class_1462fa760 * deleting_dtor(uint32_t a2); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa760) == 32, "");
#define FD_FIELDS_class_1462fa870 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_1462fa700 *f0x10_p; }; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32;
struct class_1462fa870 { union { struct class_1462fa870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa870 
#ifdef __cplusplus
struct class_1462fa870 * ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); uint64_t ctor(); uint64_t vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa870) == 44, "");
#define FD_FIELDS_class_1462fb3c0
struct class_1462fb3c0 { union { struct class_1462fb3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb3c0 
#ifdef __cplusplus
struct class_1462fb3c0 * ctor(); struct class_1462fb3c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb3c0) == 8, "");
#define FD_FIELDS_class_1462fb400 FD_FIELDS_class_1461ae0e0 \
    uint8_t _pad_0xd4[4]; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4];
struct class_1462fb400 { union { struct class_1462fb400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb400 
#ifdef __cplusplus
int32_t vf1(struct s_140014c20_0 *a2); struct class_1462fb400 * ctor(); struct class_1462fb400 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb400) == 224, "");

struct class_1462fa870;
struct class_1462fa8d0;

extern const uint8_t g_1462fa870[];
extern const uint8_t g_1462fa8d0[];


#ifdef __cplusplus
}
#endif

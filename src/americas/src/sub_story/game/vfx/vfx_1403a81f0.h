#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465e22a0 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall;
struct class_1465e22a0_vtbl { FD_SLOTS_class_1465e22a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e22a0_vtbl) == 120, "");
#define FD_SLOTS_class_1465e2320 FD_SLOTS_class_1465e22a0
struct class_1465e2320_vtbl { FD_SLOTS_class_1465e2320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2320_vtbl) == 120, "");
#define FD_SLOTS_class_1465e8d30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1465e8d30_vtbl { FD_SLOTS_class_1465e8d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8d30_vtbl) == 128, "");
#define FD_SLOTS_class_1465e8db0 FD_SLOTS_class_1465e2320 \
    fn_t vf15__purecall;
struct class_1465e8db0_vtbl { FD_SLOTS_class_1465e8db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8db0_vtbl) == 128, "");
#define FD_FIELDS_class_1465e22a0 FD_FIELDS_class_146209118
struct class_1465e22a0 { union { struct class_1465e22a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e22a0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf3(); struct class_1465e22a0 * ctor(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e22a0) == 408, "");
#define FD_FIELDS_class_1465e2320 FD_FIELDS_class_1465e22a0
struct class_1465e2320 { union { struct class_1465e2320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2320 
#ifdef __cplusplus
struct class_1465e2320 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2320) == 408, "");
#define FD_FIELDS_class_1465e8d30 \
    uint8_t _pad_0x8[1784];
struct class_1465e8d30 { union { struct class_1465e8d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8d30 
#ifdef __cplusplus
struct class_1465e8d30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8d30) == 1792, "");
#define FD_FIELDS_class_1465e8db0 FD_FIELDS_class_1465e2320 \
    uint8_t _pad_0x198[1032]; \
    uint32_t f0x5a0_32; \
    uint8_t _pad_0x5a4[44]; \
    uint64_t f0x5d0_64; \
    uint16_t f0x5d8_16; \
    uint8_t _pad_0x5da[54]; \
    uint64_t f0x610_64; \
    uint16_t f0x618_16; \
    uint8_t _pad_0x61a[54]; \
    uint64_t f0x650_64; \
    uint16_t f0x658_16; \
    uint8_t _pad_0x65a[54]; \
    uint64_t f0x690_64; \
    uint16_t f0x698_16; \
    uint8_t _pad_0x69a[54]; \
    uint64_t f0x6d0_64; \
    uint16_t f0x6d8_16; \
    uint8_t _pad_0x6da[22]; \
    uint64_t f0x6f0_64; \
    uint16_t f0x6f8_16; \
    uint8_t f0x6fa_8;
struct class_1465e8db0 { union { struct class_1465e8db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8db0 
#ifdef __cplusplus
struct class_1465e8db0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8db0) == 1787, "");

struct class_1465e8d30;
struct class_1465e8db0;

extern const uint8_t g_1465e8db0[];


#ifdef __cplusplus
}
#endif

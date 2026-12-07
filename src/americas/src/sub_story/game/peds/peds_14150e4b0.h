#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1462f2340 FD_SLOTS_class_146209118 \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462f2340_vtbl { FD_SLOTS_class_1462f2340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2340_vtbl) == 200, "");
#define FD_SLOTS_class_1462f2250 FD_SLOTS_class_1462f2340 \
    fn_t vf25__purecall; \
    fn_t vf26; \
    fn_t vf27__purecall; \
    fn_t vf28__purecall;
struct class_1462f2250_vtbl { FD_SLOTS_class_1462f2250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2250_vtbl) == 232, "");
#define FD_SLOTS_class_1462f6d60 FD_SLOTS_class_1462f2250
struct class_1462f6d60_vtbl { FD_SLOTS_class_1462f6d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6d60_vtbl) == 232, "");
#define FD_FIELDS_class_1462f2340 FD_FIELDS_class_146209118
struct class_1462f2340 { union { struct class_1462f2340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2340 
#ifdef __cplusplus
struct class_1462f2340 * ctor(); struct class_1462f2340 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2340) == 408, "");
#define FD_FIELDS_class_1462f2250 FD_FIELDS_class_1462f2340
struct class_1462f2250 { union { struct class_1462f2250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2250 
#ifdef __cplusplus
int32_t vf17(void *a2); int32_t vf9(); int8_t vf1(void *a2); int8_t vf18(); struct class_1462f2250 * ctor(); struct s_1427d3110_16 * vf23(); void * vf3(void *a2); void vf10(); void vf11(void *a2); void vf12(void *a2); void vf13(void *a2); void vf15(); void vf16(); void vf19(); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2250) == 408, "");
#define FD_FIELDS_class_1462f6d60 FD_FIELDS_class_1462f2250
struct class_1462f6d60 { union { struct class_1462f6d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f6d60 
#ifdef __cplusplus
int32_t vf26(); int8_t vf1(void *a2); struct class_1462f6d60 * deleting_dtor(uint32_t a2); struct s_140593400_0 * vf27(struct s_140593400_0 *a2); struct s_140593400_0 * vf28(struct s_140593400_0 *a2); void * vf3(void *a2); void vf25(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6d60) == 408, "");
#define FD_FIELDS_class_14658e0b0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_14658e0b0 {
    union {
        struct __attribute__((packed)) { union { struct class_14658e0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658e0b0 };
        struct __attribute__((packed)) { uint8_t _at_class_146209118_base[1]; struct class_146209118 class_146209118_base; };
    };
#ifdef __cplusplus
struct class_14658e0b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658e0b0) == 409, "");
struct s_14150e570_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[287];
            uint64_t f0x11f_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint8_t f0x120_8;
            uint16_t f0x121_16;
            uint8_t f0x123_8;
            uint8_t f0x124_8;
            uint8_t f0x125_8;
            uint8_t f0x126_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[290];
            uint8_t f0x122_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e570_0) == 295, "");

struct class_1462f2250;
struct class_1462f2340;
struct class_1462f6d60;
struct s_14150e570_0;

extern const uint8_t g_1462f2250[];
extern const uint8_t g_1462f2340[];
extern const uint8_t g_1462f6d60[];

struct class_1462f6d60 *sub_14150e4b0(void);
struct s_14150e570_0 *sub_14150e570(struct s_14150e570_0 *a1);

#ifdef __cplusplus
}
#endif

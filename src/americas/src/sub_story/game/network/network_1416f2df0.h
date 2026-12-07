#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14658ef20 FD_SLOTS_class_146209118 \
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
struct class_14658ef20_vtbl { FD_SLOTS_class_14658ef20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ef20_vtbl) == 200, "");
#define FD_SLOTS_class_14658ec90 FD_SLOTS_class_14658ef20
struct class_14658ec90_vtbl { FD_SLOTS_class_14658ec90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ec90_vtbl) == 200, "");
#define FD_SLOTS_class_14658ed80 FD_SLOTS_class_14658ec90
struct class_14658ed80_vtbl { FD_SLOTS_class_14658ed80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658ed80_vtbl) == 200, "");
#define FD_FIELDS_class_14658ef20 FD_FIELDS_class_146209118
struct class_14658ef20 { union { struct class_14658ef20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ef20 
#ifdef __cplusplus
struct class_14658ef20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ef20) == 408, "");
#define FD_FIELDS_class_14658ec90 FD_FIELDS_class_14658ef20
struct class_14658ec90 { union { struct class_14658ec90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ec90 
#ifdef __cplusplus
struct class_14658ec90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ec90) == 408, "");
#define FD_FIELDS_class_14658ed80 FD_FIELDS_class_14658ec90
struct class_14658ed80 { union { struct class_14658ed80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658ed80 
#ifdef __cplusplus
int32_t vf18(); int32_t vf20(); int8_t vf9(); struct class_14658ed80 * ctor(); uint64_t vf17(void *a2); uint64_t vf19(); void * vf3(void *a2); void vf10(); void vf14(); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658ed80) == 408, "");

struct class_14658ec90;
struct class_14658ed80;
struct class_14658ef20;

extern const uint8_t g_14658ec90[];
extern const uint8_t g_14658ed80[];
extern const uint8_t g_14658ef20[];

struct class_14658ed80 *sub_1416f2df0(void);

#ifdef __cplusplus
}
#endif

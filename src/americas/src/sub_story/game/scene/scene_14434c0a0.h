#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1415608b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a70.h"
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e7e60 FD_SLOTS_class_1465e7dd0
struct class_1465e7e60_vtbl { FD_SLOTS_class_1465e7e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e60_vtbl) == 40, "");
#define FD_SLOTS_class_1465e7e90 FD_SLOTS_class_1465e7e00
struct class_1465e7e90_vtbl { FD_SLOTS_class_1465e7e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e90_vtbl) == 40, "");
#define FD_FIELDS_class_1465e7e60 FD_FIELDS_class_1465e7dd0 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7e60 { union { struct class_1465e7e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7e60 
#ifdef __cplusplus
struct class_1465e7e60 * ctor(); struct class_1465e7e60 * vf2(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e60) == 64, "");
#define FD_FIELDS_class_1465e7e90 FD_FIELDS_class_1465e7e00 \
    uint8_t _pad_0x1c[20]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7e90 { union { struct class_1465e7e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7e90 
#ifdef __cplusplus
struct class_1465e7e90 * ctor(); struct class_1465e7e90 * vf2(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e90) == 64, "");

struct class_14659e650;
struct class_1465e7da0;
struct class_1465e7dd0;
struct class_1465e7e00;
struct class_1465e7e60;
struct class_1465e7e90;
struct s_1400525e0_35;

extern const uint8_t g_1465e7da0[];
extern const uint8_t g_1465e7dd0[];
extern const uint8_t g_1465e7e00[];
extern const uint8_t g_1465e7e60[];
extern const uint8_t g_1465e7e90[];
extern uint64_t g_146ce35b8;
extern uint64_t g_146ce3720;
extern uint64_t g_146ce3818;
extern uint64_t g_146ce3868;

struct class_14659e650 *class_1465e7ec0__vf4(void);
struct class_14659e650 *class_1465e7e00__vf4(void);
struct class_14659e650 *class_1465e7da0__vf4(void);
struct class_1465e7e90 *sub_14434c130(void);
void sub_14434c160(uint64_t a1, struct class_1465e7e90 *a2);
struct class_14659e650 *class_1465e7e90__vf4(void);
struct class_1465e7e60 *sub_14434c240(void);
void sub_14434c270(uint64_t a1, struct class_1465e7e60 *a2);

#ifdef __cplusplus
}
#endif

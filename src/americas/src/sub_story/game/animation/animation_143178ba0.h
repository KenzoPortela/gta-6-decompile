#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"

#define FD_SLOTS_class_1463cf520 FD_SLOTS_class_1463cf160
struct class_1463cf520_vtbl { FD_SLOTS_class_1463cf520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf520_vtbl) == 88, "");
#define FD_SLOTS_class_1463d1870 \
    fn_t vf0; \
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
    fn_t vf13;
struct class_1463d1870_vtbl { FD_SLOTS_class_1463d1870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1870_vtbl) == 112, "");
#define FD_FIELDS_class_1463cf520 FD_FIELDS_class_1463cf160 \
    uint8_t _pad_0x1d[3];
struct class_1463cf520 { union { struct class_1463cf520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf520 
#ifdef __cplusplus
struct class_1463cf520 * ctor(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf520) == 32, "");
#define FD_FIELDS_class_1463d1870
struct class_1463d1870 { union { struct class_1463d1870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1870 
#ifdef __cplusplus
struct class_1463d1870 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1870) == 8, "");

struct class_1463cf520;
struct class_1463d1870;
struct class_14659e650;

extern const uint8_t g_1463cf520[];
extern const uint8_t g_1463d1870[];
extern uint64_t g_146abac20;

struct class_1463d1870 *sub_143178ba0(void);
void sub_143178be0(uint64_t a1, struct class_1463d1870 *a2);
struct class_1463cf520 *class_1463d1870__vf1(uint64_t a1, uint64_t a2, uint32_t a3);
struct class_14659e650 *class_1463d1870__vf3(void);

#ifdef __cplusplus
}
#endif

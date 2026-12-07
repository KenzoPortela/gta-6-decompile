#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

#define FD_SLOTS_class_1461ccf80 FD_SLOTS_class_1461c18f0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461ccf80_vtbl { FD_SLOTS_class_1461ccf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ccf80_vtbl) == 88, "");
#define FD_SLOTS_class_1461cd030 FD_SLOTS_class_1461c18f0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cd030_vtbl { FD_SLOTS_class_1461cd030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd030_vtbl) == 88, "");
#define FD_FIELDS_class_1461ccf80 FD_FIELDS_class_1461c18f0 \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[14];
struct class_1461ccf80 { union { struct class_1461ccf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ccf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ccf80) == 136, "");
#define FD_FIELDS_class_1461cd030 FD_FIELDS_class_1461c18f0 \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint16_t f0x78_16; \
    uint8_t _pad_0x7a[14];
struct class_1461cd030 { union { struct class_1461cd030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd030) == 136, "");

struct class_1461cca80;
struct class_1461ccf80;
struct class_1461cd030;

extern const uint8_t g_1461ccf80[];
extern const uint8_t g_1461ccfe0[];
extern const uint8_t g_1461cd010[];
extern const uint8_t g_1461cd030[];

struct class_1461cd030 *sub_142384ea0(void);
void sub_142384f10(uint64_t a1, struct class_1461cd030 *a2);
uint64_t sub_142384f60(uint64_t a1, struct class_1461cca80 *a2);
struct class_1461cca80 *sub_142384f70(void *a1, uint32_t a2);
struct class_1461cca80 *sub_142384fb0(void *a1, uint32_t a2);
struct class_1461cca80 *sub_142384ff0(struct class_1461cca80 *a1, uint32_t a2);
void *class_1461cd030__vf10(uint64_t a1, void *a2);
struct class_1461ccf80 *sub_142385030(void);
void sub_1423850a0(uint64_t a1, struct class_1461ccf80 *a2);

#ifdef __cplusplus
}
#endif

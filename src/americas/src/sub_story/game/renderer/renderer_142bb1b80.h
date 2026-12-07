#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bc0.h"

#define FD_SLOTS_class_14633cee8 FD_SLOTS_class_14633cef8 \
    fn_t vf1;
struct class_14633cee8_vtbl { FD_SLOTS_class_14633cee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633cee8_vtbl) == 16, "");
#define FD_FIELDS_class_14633cee8 FD_FIELDS_class_14633cef8 \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[16]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[16]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint8_t _pad_0x80[8]; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64;
struct class_14633cee8 { union { struct class_14633cee8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633cee8 
#ifdef __cplusplus
struct class_14633cee8 * ctor(); struct class_14633cee8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633cee8) == 160, "");

struct class_14633cee8;

struct class_14633cee8 *sub_142bb1b80(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_14647dd80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647dd80_vtbl { FD_SLOTS_class_14647dd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd80_vtbl) == 72, "");
#define FD_SLOTS_class_14647dfd0 FD_SLOTS_class_14647da00
struct class_14647dfd0_vtbl { FD_SLOTS_class_14647dfd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dfd0_vtbl) == 104, "");
#define FD_FIELDS_class_14647dd80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14647dd80 { union { struct class_14647dd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dd80 
#ifdef __cplusplus
struct class_14647dd80 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd80) == 32, "");
#define FD_FIELDS_class_14647dfd0 FD_FIELDS_class_14647da00
struct class_14647dfd0 { union { struct class_14647dfd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dfd0 
#ifdef __cplusplus
struct class_14647dfd0 * ctor(struct class_14647dd80 *a2, void *a3); struct s_140050480_35 * vf4(); struct s_140050480_35 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dfd0) == 48, "");
#define s_14152d470_32 class_146628a10

struct class_14647dd80;
struct class_14647dfd0;

extern const uint8_t g_14647dfd0[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"

#define FD_SLOTS_class_14639f060 FD_SLOTS_class_14639edf0
struct class_14639f060_vtbl { FD_SLOTS_class_14639f060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f060_vtbl) == 88, "");
#define FD_SLOTS_class_1463aa770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463aa770_vtbl { FD_SLOTS_class_1463aa770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa770_vtbl) == 40, "");
#define FD_FIELDS_class_14639f060 FD_FIELDS_class_14639edf0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14639f060 { union { struct class_14639f060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f060 
#ifdef __cplusplus
int8_t vf9(void *a2); struct class_14639f060 * ctor(struct class_1463aa770 *a2); struct class_14639f060 * deleting_dtor(uint32_t a2); uint64_t vf1(uint64_t a2, struct s_1400095e0_35 *a3); uint64_t vf8(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f060) == 64, "");
#define FD_FIELDS_class_1463aa770 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463aa770 { union { struct class_1463aa770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa770 
#ifdef __cplusplus
struct class_14639f060 * vf1(); struct class_1463aa770 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa770) == 16, "");
#define s_1418f3020_1 class_1463aa770

struct class_14639f060;
struct class_1463aa770;

extern const uint8_t g_14639f060[];


#ifdef __cplusplus
}
#endif

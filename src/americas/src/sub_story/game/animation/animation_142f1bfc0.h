#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142f1bc00.h"

#define FD_SLOTS_class_14639abb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14639abb0_vtbl { FD_SLOTS_class_14639abb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639abb0_vtbl) == 32, "");
#define FD_SLOTS_class_14639acb0 FD_SLOTS_class_14639ac80
struct class_14639acb0_vtbl { FD_SLOTS_class_14639acb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639acb0_vtbl) == 48, "");
#define FD_SLOTS_class_1463aa730 FD_SLOTS_class_14639abb0
struct class_1463aa730_vtbl { FD_SLOTS_class_1463aa730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa730_vtbl) == 32, "");
#define FD_FIELDS_class_14639abb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14639abb0 { union { struct class_14639abb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639abb0 
#ifdef __cplusplus
struct class_14639abb0 * ctor(struct class_14639abb0 *a2); struct class_14639abb0 * deleting_dtor(uint32_t a2); struct class_14639abb0 * vf2(); struct class_14639ac80 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639abb0) == 24, "");
#define FD_FIELDS_class_14639acb0 FD_FIELDS_class_14639ac80
struct class_14639acb0 { union { struct class_14639acb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639acb0 
#ifdef __cplusplus
struct class_14639acb0 * ctor(struct class_14639abb0 *a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639acb0) == 24, "");
#define FD_FIELDS_class_1463aa730 FD_FIELDS_class_14639abb0
struct class_1463aa730 { union { struct class_1463aa730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa730) == 24, "");
#define s_142f1c030_1 class_14639abb0

struct class_14639abb0;
struct class_14639acb0;
struct class_1463aa730;
struct class_14659e650;
#define s_142f1c030_1 class_14639abb0
struct class_14639abb0;

extern const uint8_t g_14639abb0[];
extern const uint8_t g_1463aa730[];
extern uint64_t g_146a5fd18;

struct class_1463aa730 *sub_142f1bff0(struct s_142f1c030_1 *a1);
struct class_14659e650 *class_1463aa730__vf3(void);
struct class_1463aa730 *sub_142f1c200(void);
void sub_142f1c230(uint64_t a1, struct class_1463aa730 *a2);

#ifdef __cplusplus
}
#endif

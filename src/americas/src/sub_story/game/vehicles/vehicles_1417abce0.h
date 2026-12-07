#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"

#define FD_SLOTS_class_1463d60a0 FD_SLOTS_class_1463d6080 \
    fn_t vf3;
struct class_1463d60a0_vtbl { FD_SLOTS_class_1463d60a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60a0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d63f0 FD_SLOTS_class_1463d60a0
struct class_1463d63f0_vtbl { FD_SLOTS_class_1463d63f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d63f0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d8bd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8bd0_vtbl { FD_SLOTS_class_1463d8bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8bd0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d60a0 FD_FIELDS_class_1463d6080 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1463d60a0 { union { struct class_1463d60a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d60a0 
#ifdef __cplusplus
struct class_1463d60a0 * ctor(void *a2, void *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60a0) == 40, "");
#define FD_FIELDS_class_1463d63f0 FD_FIELDS_class_1463d60a0
struct class_1463d63f0 { union { struct class_1463d63f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d63f0 
#ifdef __cplusplus
struct class_1463d63f0 * ctor(struct class_1463d8bd0 *a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d63f0) == 40, "");
#define FD_FIELDS_class_1463d8bd0
struct class_1463d8bd0 { union { struct class_1463d8bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8bd0 
#ifdef __cplusplus
struct class_1463d63f0 * vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8bd0) == 8, "");
#define s_1417abce0_32 class_146628a10

struct class_1463d63f0;
struct class_1463d8bd0;

extern const uint8_t g_1463d63f0[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

#define FD_SLOTS_class_1465b4c68 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465b4c68_vtbl { FD_SLOTS_class_1465b4c68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4c68_vtbl) == 16, "");
#define FD_SLOTS_class_1465f0a90 FD_SLOTS_class_1465f0a70
struct class_1465f0a90_vtbl { FD_SLOTS_class_1465f0a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0a90_vtbl) == 24, "");
#define FD_FIELDS_class_1465b4c68 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1465b4c68 { union { struct class_1465b4c68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4c68 
#ifdef __cplusplus
void vf1(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4c68) == 24, "");
#define FD_FIELDS_class_1465f0a90 FD_FIELDS_class_1465f0a70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465f0a90 { union { struct class_1465f0a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0a90 
#ifdef __cplusplus
struct class_1465f0a90 * ctor(uint32_t a2, float a3); struct class_1465f0a90 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0a90) == 24, "");

struct class_1465b4c68;
struct class_1465f0a90;

extern const uint8_t g_1465f0a90[];


#ifdef __cplusplus
}
#endif

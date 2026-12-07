#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

#define FD_SLOTS_class_14647da00 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12;
struct class_14647da00_vtbl { FD_SLOTS_class_14647da00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647da00_vtbl) == 104, "");
#define FD_SLOTS_class_1466a5bc0 FD_SLOTS_class_14647da00
struct class_1466a5bc0_vtbl { FD_SLOTS_class_1466a5bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5bc0_vtbl) == 104, "");
#define FD_FIELDS_class_14647da00 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14647da00 { union { struct class_14647da00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647da00 
#ifdef __cplusplus
struct class_14647da00 * ctor(void *a2, void *a3); struct class_14647da00 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647da00) == 48, "");
#define FD_FIELDS_class_1466a5bc0 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[56]; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;
struct class_1466a5bc0 { union { struct class_1466a5bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5bc0 
#ifdef __cplusplus
struct class_1466a5bc0 * ctor_2(struct class_1465430a0 *a2, void *a3); struct class_1466a5bc0 * vf3(uint32_t a2); uint64_t vf12(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5bc0) == 120, "");
#define s_1401bcd70_32 class_146628a10
#define s_1401bce50_32 class_146628a10

struct class_1466a5bc0;

extern const uint8_t g_146477e28[];
extern const uint8_t g_1466a5bc0[];
extern uint64_t g_149feef10;
extern uint32_t g_149feef48;
extern uint64_t g_14a945390;


#ifdef __cplusplus
}
#endif

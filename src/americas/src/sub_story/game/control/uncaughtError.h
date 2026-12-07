#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_144d41550.h"
#define s_144d62da0_32 s_1402bc1e0_32
#define s_144d62e40_35 s_1402bd670_32
#define s_144d62ef0_32 s_1402bd670_32
#define s_144d62e40_34 s_140bd7660_34
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14673d150 FD_SLOTS_class_146740a10
struct class_14673d150_vtbl { FD_SLOTS_class_14673d150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14673d150_vtbl) == 232, "");
#define FD_SLOTS_class_146741b60 FD_SLOTS_class_14673d150
struct class_146741b60_vtbl { FD_SLOTS_class_146741b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146741b60_vtbl) == 232, "");
#define FD_FIELDS_class_14673d150 FD_FIELDS_class_146740a10
struct class_14673d150 { union { struct class_14673d150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14673d150 
#ifdef __cplusplus
struct class_14673d150 * ctor(struct class_14663e220 *a2); void * vf27(void *a2); void vf11(uint32_t a2, struct s_144d62ff0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14673d150) == 184, "");
#define FD_FIELDS_class_146741b60 FD_FIELDS_class_14673d150
struct class_146741b60 { union { struct class_146741b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146741b60 
#ifdef __cplusplus
struct class_146741b60 * ctor(struct class_14663e220 *a2); struct class_146741b60 * vf2(uint64_t a2); uint64_t vf26(); void * vf27(void *a2); void vf11(uint32_t a2, struct s_140aa0d40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146741b60) == 184, "");
struct s_144d62e40_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62e40_32) == 160, "");
struct s_144d62e40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62e40_33) == 24, "");
#define s_144d62da0_2 class_14663e220

struct class_14673d150;
struct class_146741b60;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d62da0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_14673d150[];
extern const uint8_t g_146741b60[];

uint64_t class_146741cd0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d62da0_2 *a3);

#ifdef __cplusplus
}
#endif

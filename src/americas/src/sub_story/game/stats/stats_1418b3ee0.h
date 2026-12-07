#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"

#define FD_SLOTS_class_1461aef80 FD_SLOTS_class_1461ade40 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461aef80_vtbl { FD_SLOTS_class_1461aef80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aef80_vtbl) == 80, "");
#define FD_SLOTS_class_1461ae020 FD_SLOTS_class_1461aef80
struct class_1461ae020_vtbl { FD_SLOTS_class_1461ae020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae020_vtbl) == 80, "");
#define FD_FIELDS_class_1461aef80 FD_FIELDS_class_1461ade40
struct class_1461aef80 { union { struct class_1461aef80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aef80 
#ifdef __cplusplus
struct class_1461aef80 * ctor(); struct class_1461aef80 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aef80) == 408, "");
#define FD_FIELDS_class_1461ae020 FD_FIELDS_class_1461aef80
struct class_1461ae020 { union { struct class_1461ae020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae020 
#ifdef __cplusplus
struct class_1461ae020 * ctor(); struct class_1461ae020 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae020) == 408, "");

struct class_1461ae020;
struct class_1461aef80;

extern const uint8_t g_1461ae020[];
extern const uint8_t g_1461aef80[];

struct class_1461ae020 *sub_1418b3ee0(void);

#ifdef __cplusplus
}
#endif

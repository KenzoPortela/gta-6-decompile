#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

#define FD_SLOTS_class_146484ce0 FD_SLOTS_class_146484620 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146484ce0_vtbl { FD_SLOTS_class_146484ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484ce0_vtbl) == 152, "");
#define FD_FIELDS_class_146484ce0 FD_FIELDS_class_146484620
struct class_146484ce0 { union { struct class_146484ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484ce0 
#ifdef __cplusplus
struct class_146484ce0 * ctor(); struct class_146484ce0 * deleting_dtor(uint32_t a2); struct s_140007b80_0 * vf15(struct s_140007b80_0 *a2); void dtor(); void vf16(struct s_140007b80_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484ce0) == 336, "");

struct class_146484ce0;

extern const uint8_t g_146484ce0[];

struct class_146484ce0 *sub_140487490(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#define s_1402e51b0_32 s_140001550_32
#define s_1402e51b0_33 s_140003a10_33
#define s_1402e51b0_34 s_140003fc0_33

#define FD_SLOTS_class_146484620 FD_SLOTS_class_1464844a0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_146484620_vtbl { FD_SLOTS_class_146484620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484620_vtbl) == 112, "");
#define FD_SLOTS_class_146484c40 FD_SLOTS_class_146484620 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146484c40_vtbl { FD_SLOTS_class_146484c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484c40_vtbl) == 152, "");
#define FD_FIELDS_class_146484620 FD_FIELDS_class_1464844a0
struct class_146484620 { union { struct class_146484620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484620 
#ifdef __cplusplus
struct class_146484620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484620) == 336, "");
#define FD_FIELDS_class_146484c40 FD_FIELDS_class_146484620
struct class_146484c40 { union { struct class_146484c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484c40 
#ifdef __cplusplus
struct class_146484c40 * ctor(); struct class_146484c40 * deleting_dtor(uint32_t a2); void dtor(); void vf15(); void vf16(); void vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484c40) == 336, "");

struct class_146484c40;

extern const uint8_t g_146484c40[];


#ifdef __cplusplus
}
#endif

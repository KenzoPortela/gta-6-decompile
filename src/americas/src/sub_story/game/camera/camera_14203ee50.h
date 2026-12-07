#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

#define FD_SLOTS_class_146484ec0 FD_SLOTS_class_146484620 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_146484ec0_vtbl { FD_SLOTS_class_146484ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484ec0_vtbl) == 160, "");
#define FD_FIELDS_class_146484ec0 FD_FIELDS_class_146484620
struct class_146484ec0 { union { struct class_146484ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484ec0 
#ifdef __cplusplus
struct class_146484ec0 * deleting_dtor(uint32_t a2); uint64_t vf19(struct s_143678b90_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484ec0) == 336, "");

struct class_146484ec0;

extern const uint8_t g_146484ec0[];

struct class_146484ec0 *sub_14203ee50(void);

#ifdef __cplusplus
}
#endif

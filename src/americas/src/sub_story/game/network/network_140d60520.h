#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#define s_140d60520_1 s_140007b80_0
#define s_140d60520_32 s_1400682f0_33

#define FD_SLOTS_class_146484d80 FD_SLOTS_class_146484620 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146484d80_vtbl { FD_SLOTS_class_146484d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484d80_vtbl) == 152, "");
#define FD_FIELDS_class_146484d80 FD_FIELDS_class_146484620
struct class_146484d80 { union { struct class_146484d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484d80 
#ifdef __cplusplus
struct class_146484d80 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_140007b80_0 *a2); void dtor(); void vf15(struct s_140007b80_0 *a2); void vf16(struct s_140007b80_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484d80) == 336, "");

struct class_146484d80;
struct s_140007b80_0;


#ifdef __cplusplus
}
#endif

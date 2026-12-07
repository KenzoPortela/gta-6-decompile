#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634b288 \
    fn_t vf0; \
    fn_t vf1;
struct class_14634b288_vtbl { FD_SLOTS_class_14634b288 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634b288_vtbl) == 16, "");
#define FD_FIELDS_class_14634b288 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634b288 { union { struct class_14634b288_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634b288 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634b288) == 16, "");

extern uint64_t g_149e41e98;
extern uint64_t g_149e41ea0;
extern uint64_t g_149e41ea8;
extern uint64_t g_149e41eb0;
extern uint64_t g_149e41eb8;
extern uint64_t g_149e41ec0;

void sub_142c7a1a0(void);

#ifdef __cplusplus
}
#endif

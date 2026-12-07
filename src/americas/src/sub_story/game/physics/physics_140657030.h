#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#define s_140657030_1 s_1402018a0_1

#define FD_SLOTS_class_1464838f0 FD_SLOTS_class_14647d350
struct class_1464838f0_vtbl { FD_SLOTS_class_1464838f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464838f0_vtbl) == 32, "");
#define FD_FIELDS_class_1464838f0 FD_FIELDS_class_14647d350 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464838f0 { union { struct class_1464838f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464838f0 
#ifdef __cplusplus
void vf3(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464838f0) == 32, "");

struct class_1464838f0;
struct s_14004d4a0_0;
struct s_1402018a0_1;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#define s_140657080_1 s_1402018a0_1
#define s_140140130_0 s_14004d4a0_0

#define FD_SLOTS_class_146483950 FD_SLOTS_class_14647d350
struct class_146483950_vtbl { FD_SLOTS_class_146483950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483950_vtbl) == 32, "");
#define FD_FIELDS_class_146483950 FD_FIELDS_class_14647d350 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146483950 { union { struct class_146483950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483950 
#ifdef __cplusplus
void vf3(struct s_1402018a0_1 *a2, struct s_14004d4a0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483950) == 32, "");

struct class_146483950;
struct s_14004d4a0_0;
struct s_1402018a0_1;


#ifdef __cplusplus
}
#endif

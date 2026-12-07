#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#define s_140051d40_33 s_140001140_32

#define FD_SLOTS_class_14651fad0 FD_SLOTS_class_14633ab10
struct class_14651fad0_vtbl { FD_SLOTS_class_14651fad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fad0_vtbl) == 32, "");
#define FD_FIELDS_class_14651fad0 FD_FIELDS_class_14633ab10
struct class_14651fad0 { union { struct class_14651fad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fad0 
#ifdef __cplusplus
void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fad0) == 38, "");
struct s_140051d40_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[340];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051d40_32) == 472, "");
struct s_140051d40_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051d40_34) == 160, "");
struct s_140051d40_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051d40_35) == 48, "");

struct class_14651fad0;


#ifdef __cplusplus
}
#endif

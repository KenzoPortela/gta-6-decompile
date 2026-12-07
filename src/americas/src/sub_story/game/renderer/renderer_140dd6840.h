#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd6840_32 s_140001550_32
#define s_140dd6840_33 s_140003a10_33
#define s_140dd6840_34 s_14065fef0_34
#define s_140dd6a60_0 s_140936bd0_0
#define s_140dd6ae0_0 s_1400f8e20_33

#define FD_SLOTS_class_14655f048 \
    fn_t vf0_deleting_dtor;
struct class_14655f048_vtbl { FD_SLOTS_class_14655f048 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f048_vtbl) == 8, "");
#define FD_SLOTS_class_14655f058 FD_SLOTS_class_14655f048
struct class_14655f058_vtbl { FD_SLOTS_class_14655f058 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f058_vtbl) == 8, "");
#define FD_FIELDS_class_14655f048 \
    uint8_t _pad_0x8[4096]; \
    uint32_t f0x1008_32; \
    uint8_t _pad_0x100c[4]; \
    uint8_t f0x1010_8;
struct class_14655f048 { union { struct class_14655f048_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f048 
#ifdef __cplusplus
struct class_14655f048 * ctor(); struct class_14655f048 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f048) == 4113, "");
#define FD_FIELDS_class_14655f058 FD_FIELDS_class_14655f048 \
    uint8_t _pad_0x1011[7]; \
    uint32_t f0x1018_32; \
    uint8_t _pad_0x101c[4];
struct class_14655f058 { union { struct class_14655f058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f058 
#ifdef __cplusplus
struct class_14655f058 * ctor(); struct class_14655f058 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f058) == 4128, "");
struct s_140dd6af0_0 {
    uint8_t _pad_0x0[4112];
    uint8_t f0x1010_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd6af0_0) == 4113, "");

struct class_14655f048;
struct class_14655f058;
struct s_140936bd0_0;
struct s_1400f8e20_33;
struct s_140dd6af0_0;

extern const uint8_t g_14655f048[];
extern const uint8_t g_14655f058[];

void sub_140dd6840(void *a1, uint64_t a2, uint64_t a3);
int32_t sub_140dd6a60(struct s_140dd6a60_0 *a1, uint32_t a2, uint32_t a3, void *a4);
struct s_140dd6ae0_0 *sub_140dd6ae0(struct s_140dd6ae0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_140dd6af0(struct s_140dd6af0_0 *a1);

#ifdef __cplusplus
}
#endif

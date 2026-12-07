#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_141bfd1d0.h"
#define s_144249220_0 s_140007f80_0
#define s_1442493e0_33 s_14014c3a0_33
#define s_144249d00_32 s_14014c3a0_33
#define s_144249dc0_33 s_14014c3a0_33
#define s_144249220_33 s_140309be0_32
#define s_1442493e0_0 s_140e075a0_0
#define s_144249d00_0 s_140e075a0_0
#define s_144249dc0_0 s_140e075a0_0
#define s_14424a880_0 s_140e075a0_0
#define s_14424af00_0 s_140e075a0_0
#define s_1442493e0_32 s_140e075a0_32
#define s_14424af00_33 s_140e075a0_32
#define s_144249220_32 s_14423ba40_32
#define s_1442493e0_35 s_1403573d0_32
#define s_144249dc0_35 s_144249dc0_34
#define s_14424a8b0_0 s_144249dc0_34
#define s_14424a8b0_32 s_14000bb80_34
#define s_14424a8b0_33 s_140e14d70_35
#define s_14424a8b0_34 s_140007210_32
#define s_14424a8b0_35 s_1400dd220_37
#define s_14424af00_32 s_140ed99d0_32
#define s_14424b300_32 s_14423ba40_32
#define s_14424b300_33 s_140003fc0_36
#define s_14424b300_34 s_140003fc0_36

#define FD_SLOTS_class_1465b9fe0 FD_SLOTS_class_1465bec70
struct class_1465b9fe0_vtbl { FD_SLOTS_class_1465b9fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9fe0_vtbl) == 112, "");
#define FD_SLOTS_class_1465c1600 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1465c1600_vtbl { FD_SLOTS_class_1465c1600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1600_vtbl) == 1128, "");
#define FD_SLOTS_class_1465c1190 FD_SLOTS_class_1465c1600
struct class_1465c1190_vtbl { FD_SLOTS_class_1465c1190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1190_vtbl) == 1128, "");
#define FD_FIELDS_class_1465b9fe0 FD_FIELDS_class_1465bec70
struct class_1465b9fe0 { union { struct class_1465b9fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9fe0 
#ifdef __cplusplus
struct class_1465b9fe0 * ctor(struct class_1466470a0 *a2); struct class_1465b9fe0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9fe0) == 1640, "");
#define FD_FIELDS_class_1465c1600 FD_FIELDS_class_14620d720
struct class_1465c1600 { union { struct class_1465c1600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c1600 
#ifdef __cplusplus
struct class_1465c1600 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1600) == 1640, "");
#define FD_FIELDS_class_1465c1190 FD_FIELDS_class_1465c1600
struct class_1465c1190 { union { struct class_1465c1190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c1190 
#ifdef __cplusplus
struct class_1465c1190 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c1190) == 1640, "");
struct s_1442493e0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442493e0_34) == 32, "");
struct s_144249dc0_34 {
    uint8_t _pad_0x0[668];
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[1659];
    uint64_t f0x918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144249dc0_34) == 2336, "");
#define s_144249dc0_32 class_1462e6510
#define s_144249030_32 class_146628a10
#define s_14424b790_32 class_146628a10

struct class_1465b9fe0;
struct class_1465bec70;
struct class_1465c1190;
struct class_1465c1600;
struct s_144249dc0_34;

extern const uint8_t g_1465b9fe0[];
extern const uint8_t g_1465c1190[];
extern const uint8_t g_1465c1600[];

void sub_144249220(struct class_1465bec70 *a1);
void sub_1442493e0(struct class_1465bec70 *a1);
void sub_144249d00(struct class_1465bec70 *a1, uint8_t a2);
void sub_144249dc0(struct class_1465bec70 *a1, void *a2);
void sub_14424a880(struct class_1465bec70 *a1, float a2, float a3);
void sub_14424a8b0(struct s_14424a8b0_0 *a1, void *a2);
void sub_14424af00(struct class_1465bec70 *a1);

#ifdef __cplusplus
}
#endif

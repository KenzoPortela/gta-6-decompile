#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f93a0_0 s_140003340_34
#define s_1426f93a0_1 s_140003340_34
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462c09d0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462c09d0_vtbl { FD_SLOTS_class_1462c09d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c09d0_vtbl) == 1128, "");
#define FD_SLOTS_class_14622fcf0 FD_SLOTS_class_1462c09d0
struct class_14622fcf0_vtbl { FD_SLOTS_class_14622fcf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14622fcf0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c09d0 FD_FIELDS_class_14620d720
struct class_1462c09d0 { union { struct class_1462c09d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c09d0 
#ifdef __cplusplus
struct class_1462c09d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c09d0) == 1640, "");
#define FD_FIELDS_class_14622fcf0 FD_FIELDS_class_1462c09d0
struct class_14622fcf0 { union { struct class_14622fcf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14622fcf0 
#ifdef __cplusplus
struct class_14622fcf0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint8_t a5); struct class_14622fcf0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14622fcf0) == 1640, "");

struct class_14622fcf0;
struct class_1462c09d0;
struct s_140003340_34;
struct s_140003340_34;
struct s_1400016d0_33;

extern const uint8_t g_14622fcf0[];
extern const uint8_t g_1462c09d0[];

int8_t sub_1426f93a0(struct s_1426f93a0_0 *a1, struct s_1426f93a0_1 *a2);
int32_t sub_1426f93e0(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

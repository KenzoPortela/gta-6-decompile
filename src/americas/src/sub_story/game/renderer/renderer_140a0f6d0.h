#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#define s_140a0fa00_32 s_14003e7a0_42
#define s_140a0f700_0 s_1400065c0_32
#define s_140a0fa00_33 s_140001140_32

#define FD_SLOTS_class_146514c20 FD_SLOTS_class_146514a70 \
    fn_t vf41; \
    fn_t vf42;
struct class_146514c20_vtbl { FD_SLOTS_class_146514c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514c20_vtbl) == 344, "");
#define FD_SLOTS_class_1465156e0 FD_SLOTS_class_146514a70
struct class_1465156e0_vtbl { FD_SLOTS_class_1465156e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465156e0_vtbl) == 328, "");
#define FD_FIELDS_class_146514c20 FD_FIELDS_class_146514a70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[64]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint64_t f0x178_64;  \
            union { uint32_t f0x180_32; float f0x180_f32; }; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x120_64; \
        }; \
    };
struct class_146514c20 { union { struct class_146514c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514c20 
#ifdef __cplusplus
int32_t vf1(struct s_14004cb50_0 *a2, struct s_140fa45b0_2 *a3); int32_t vf35(); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t x1); int8_t vf42(struct s_140fa47c0_1 *a2); struct class_146514c20 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146514c20 * deleting_dtor(uint32_t a2); uint64_t vf38(uint64_t a2, uint8_t a3); void dtor(); void vf23();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514c20) == 392, "");
#define FD_FIELDS_class_1465156e0 FD_FIELDS_class_146514a70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[96]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x120_64; \
        }; \
    };
struct class_1465156e0 { union { struct class_1465156e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465156e0 
#ifdef __cplusplus
int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); struct class_1465156e0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_1465156e0 * deleting_dtor(uint32_t a2); void vf38(struct s_145140f20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465156e0) == 400, "");
#define s_140a0f9d0_0 class_146514850
#define s_140a0fa00_0 class_146514850
#define s_140a0f770_0 class_1465156e0

struct class_146514850;
struct class_146514960;
struct class_146514a70;
struct class_146514c20;
struct class_146515190;
struct class_1465156e0;
struct s_1400065c0_32;
#define s_140a0f770_0 class_1465156e0
struct class_1465156e0;
#define s_140a0fa00_0 class_146514850
struct class_146514850;

extern const uint8_t g_146514850[];
extern const uint8_t g_146514a70[];
extern const uint8_t g_146514c20[];
extern const uint8_t g_146515190[];

void sub_140a0f700(struct s_140a0f700_0 *a1, uint32_t a2);
void sub_140a0f770(struct s_140a0f770_0 *a1);
void sub_140a0fa00(struct s_140a0fa00_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
